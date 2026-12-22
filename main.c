
#include <stdio.h>
#include <string.h>

int main()
{
    char attendeeNames[60][40];
    char orgs[60][35];
    int checkedIn[60];
    int maxCapacity, regCount = 0;
    int choice, i, found, regNo;
    char searchName[40];
    int totalCheckedIn, remainingSeats;

    printf("Enter maximum capacity (1-60): ");
    scanf("%d", &maxCapacity);

    if (maxCapacity < 1 || maxCapacity > 60)
    {
        printf("Invalid capacity! Capacity must be between 1 and 60.\n");
        return 0;
    }

    do
    {
        printf("\n===== PARTICIPANT MANAGEMENT SYSTEM =====\n");
        printf("1. Register Participant\n");
        printf("2. Mark Check-in\n");
        printf("3. Display Summary\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (regCount >= maxCapacity)
                {
                    printf("Registration full! Maximum capacity reached.\n");
                    break;
                }

                printf("Enter participant name: ");
                scanf(" %39[^\n]", attendeeNames[regCount]);

                printf("Enter college/department: ");
                scanf(" %34[^\n]", orgs[regCount]);

                checkedIn[regCount] = 0;
                regCount++;

                printf("Participant registered successfully!\n");
                break;

            case 2:
                if (regCount == 0)
                {
                    printf("No participants registered yet.\n");
                    break;
                }

                printf("\nSearch by:\n");
                printf("1. Participant Name\n");
                printf("2. Registration Number\n");
                printf("Enter choice: ");
                scanf("%d", &choice);

                found = -1;

                if (choice == 1)
                {
                    printf("Enter participant name: ");
                    scanf(" %39[^\n]", searchName);

                    for (i = 0; i < regCount; i++)
                    {
                        if (strcmp(attendeeNames[i], searchName) == 0)
                        {
                            found = i;
                            break;
                        }
                    }
                }
                else if (choice == 2)
                {
                    printf("Enter registration number (1-%d): ", regCount);
                    scanf("%d", &regNo);

                    if (regNo >= 1 && regNo <= regCount)
                    {
                        found = regNo - 1;
                    }
                }
                else
                {
                    printf("Invalid search choice!\n");
                    break;
                }

                if (found == -1)
                {
                    printf("Participant not found!\n");
                }
                else if (checkedIn[found] == 1)
                {
                    printf("Participant has already checked in.\n");
                }
                else
                {
                    checkedIn[found] = 1;
                    printf("%s checked in successfully!\n",
                           attendeeNames[found]);
                }
                break;

            case 3:
                totalCheckedIn = 0;

                for (i = 0; i < regCount; i++)
                {
                    if (checkedIn[i] == 1)
                    {
                        totalCheckedIn++;
                    }
                }

                remainingSeats = maxCapacity - regCount;

                printf("\n========== ATTENDANCE SUMMARY ==========\n");
                printf("Total Registered Participants : %d\n", regCount);
                printf("Total Checked-in Participants : %d\n", totalCheckedIn);
                printf("Remaining Seats               : %d\n", remainingSeats);

                printf("\nParticipants Not Checked-in:\n");

                found = 0;

                for (i = 0; i < regCount; i++)
                {
                    if (checkedIn[i] == 0)
                    {
                        printf("%d. %s - %s\n",
                               i + 1,
                               attendeeNames[i],
                               orgs[i]);
                        found++;
                    }
                }

                if (found == 0)
                {
                    printf("All participants have checked in.\n");
                }

                printf("========================================\n");
                break;

            case 4:
                printf("Exiting Participant Management System.\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}