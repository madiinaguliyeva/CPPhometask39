#include "stl2.h"

int main() {
    cout << boolalpha;

    vector<Debtor> debtors{
        Debtor("Shirley T. Qualls", "March 30, 1932", "530-662-7732", "ShirleyTQualls@teleworm.us", "3565 Eagles Nest Drive Woodland, CA 95695", 2414),
        Debtor("Danielle W. Grier", "October 18, 1953", "321-473-4178", "DanielleWGrier@rhyta.com", "1973 Stoneybrook Road Maitland, FL 32751", 3599),
        Debtor("Connie W. Lemire", "June 18, 1963", "828-321-3751", "ConnieWLemire@rhyta.com", "2432 Hannah Street Andrews, NC 28901", 1219),
        Debtor("Coy K. Adams", "March 1, 1976", "410-347-1307", "CoyKAdams@dayrep.com", "2411 Blue Spruce Lane Baltimore, MD 21202", 3784),
        Debtor("Bernice J. Miles", "June 1, 1988", "912-307-6797", "BerniceJMiles@armyspy.com", "4971 Austin Avenue Savannah, GA 31401", 4060),
        Debtor("Bob L. Zambrano", "February 28, 1990", "706-446-1649", "BobLZambrano@armyspy.com", "2031 Limer Street Augusta, GA 30901", 6628),
        Debtor("Adam D. Bartlett", "May 6, 1950", "650-693-1758", "AdamDBartlett@rhyta.com", "2737 Rardin Drive San Jose, CA 95110", 5412),
        Debtor("Pablo M. Skinner", "August 26, 1936", "630-391-2034", "PabloMSkinner@armyspy.com", "16 Fraggle Drive Hickory Hills, IL 60457", 11097),
        Debtor("Dorothy J. Brown", "July 9, 1971", "270-456-3288", "DorothyJBrown@rhyta.com", "699 Harper Street Louisville, KY 40202", 7956),
        Debtor("Larry A. Miracle", "May 22, 1998", "301-621-3318", "LarryAMiracle@jourrapide.com", "2940 Adams Avenue Columbia, MD 21044", 7150),
        Debtor("Donna B. Maynard", "January 26, 1944", "520-297-0575", "DonnaBMaynard@teleworm.us", "4821 Elk Rd Little Tucson, AZ 85704", 2910),
        Debtor("Jessica J. Stoops", "April 22, 1989", "360-366-8101", "JessicaJStoops@dayrep.com", "2527 Terra Street Custer, WA 98240", 11805),
        Debtor("Audry M. Styles", "February 7, 1937", "978-773-4802", "AudryMStyles@jourrapide.com", "151 Christie Way Marlboro, MA 01752", 1001),
        Debtor("Violet R. Anguiano", "November 4, 1958", "585-340-7888", "VioletRAnguiano@dayrep.com", "1460 Walt Nuzum Farm Road Rochester, NY 14620", 9128),
        Debtor("Charles P. Segundo", "October 21, 1970", "415-367-3341", "CharlesPSegundo@dayrep.com", "1824 Roosevelt Street Fremont, CA 94539", 5648),
        Debtor("Paul H. Sturtz", "September 15, 1944", "336-376-1732", "PaulHSturtz@dayrep.com", "759 Havanna Street Saxapahaw, NC 27340", 10437),
        Debtor("Doris B. King", "October 10, 1978", "205-231-8973", "DorisBKing@rhyta.com", "3172 Bedford Street Birmingham, AL 35203", 7230),
        Debtor("Deanna J. Donofrio", "April 16, 1983", "952-842-7576", "DeannaJDonofrio@rhyta.com", "1972 Orchard Street Bloomington, MN 55437", 515),
        Debtor("Martin S. Malinowski", "January 17, 1992", "765-599-3523", "MartinSMalinowski@dayrep.com", "3749 Capitol Avenue New Castle, IN 47362", 1816),
        Debtor("Melissa R. Arner", "May 24, 1974", "530-508-7328", "MelissaRArner@armyspy.com", "922 Hill Croft Farm Road Sacramento, CA 95814", 5037),
        Debtor("Kelly G. Hoffman", "September 22, 1969", "505-876-8935", "KellyGHoffman@armyspy.com", "4738 Chapmans Lane Grants, NM 87020", 7755),
        Debtor("Doyle B. Short", "June 15, 1986", "989-221-4363", "DoyleBShort@teleworm.us", "124 Wood Street Saginaw, MI 48607", 11657),
        Debtor("Lorrie R. Gilmore", "December 23, 1960", "724-306-7138", "LorrieRGilmore@teleworm.us", "74 Pine Street Pittsburgh, PA 15222", 9693),
        Debtor("Lionel A. Cook", "April 16, 1972", "201-627-5962", "LionelACook@jourrapide.com", "29 Goldleaf Lane Red Bank, NJ 07701", 2712),
        Debtor("Charlene C. Burke", "January 18, 1990", "484-334-9729", "CharleneCBurke@armyspy.com", "4686 Renwick Drive Philadelphia, PA 19108", 4016),
        Debtor("Tommy M. Patton", "June 30, 1981", "774-571-6481", "TommyMPatton@rhyta.com", "748 Rockford Road Westborough, MA 01581", 349),
        Debtor("Kristin S. Bloomer", "June 16, 1944", "443-652-0734", "KristinSBloomer@dayrep.com", "15 Hewes Avenue Towson, MD 21204", 9824),
        Debtor("Daniel K. James", "November 10, 1997", "801-407-4693", "DanielKJames@rhyta.com", "3052 Walton Street Salt Lake City, UT 84104", 8215),
        Debtor("Paula D. Henry", "September 6, 1976", "618-378-5307", "PaulaDHenry@rhyta.com", "3575 Eagle Street Norris City, IL 62869", 5766),
        Debtor("Donna C. Sandoval", "December 13, 1947", "540-482-5463", "DonnaCSandoval@rhyta.com", "675 Jehovah Drive Martinsville, VA 24112", 8363),
        Debtor("Robert T. Taylor", "August 17, 1932", "270-596-6442", "RobertTTaylor@armyspy.com", "2812 Rowes Lane Paducah, KY 42001", 7785),
        Debtor("Donna W. Alamo", "December 9, 1948", "978-778-2533", "DonnaWAlamo@teleworm.us", "4367 Christie Way Marlboro, MA 01752", 10030),
        Debtor("Amy R. Parmer", "May 19, 1995", "480-883-4934", "AmyRParmer@armyspy.com", "85 Elmwood Avenue Chandler, AZ 85249", 5347),
        Debtor("Newton K. Evans", "October 8, 1986", "303-207-9084", "NewtonKEvans@rhyta.com", "3552 Columbia Road Greenwood Village, CO 80111", 9838),
        Debtor("Kathleen C. Chaney", "January 5, 1949", "605-245-3513", "KathleenCChaney@rhyta.com", "316 Elsie Drive Fort Thompson, SD 57339", 1672),
        Debtor("Manuel C. Johnson", "February 23, 1957", "606-247-2659", "ManuelCJohnson@jourrapide.com", "4146 May Street Sharpsburg, KY 40374", 9195),
        Debtor("Carla A. Creagh", "November 21, 1988", "614-307-8974", "CarlaACreagh@dayrep.com", "3106 Bates Brothers Road Columbus, OH 43215", 11271),
        Debtor("Norma M. New", "May 18, 1988", "857-492-8703", "NormaMNew@jourrapide.com", "965 Metz Lane Woburn, MA 01801", 9761),
        Debtor("Roy D. Green", "January 27, 1983", "308-340-5981", "RoyDGreen@jourrapide.com", "401 Romrog Way Grand Island, NE 68801", 10771),
        Debtor("Cristy J. Jensen", "November 2, 1935", "440-626-9550", "CristyJJensen@jourrapide.com", "2177 Harley Vincent Drive Cleveland, OH 44113", 5205),
        Debtor("Nancy J. Fergerson", "June 10, 1993", "219-987-8498", "NancyJFergerson@dayrep.com", "3584 Jadewood Drive Demotte, IN 46310", 1276),
        Debtor("Dave N. Rodriguez", "January 21, 1938", "214-540-2499", "DaveNRodriguez@rhyta.com", "1890 Poco Mas Drive Dallas, TX 75247", 9132),
        Debtor("James E. Denning", "May 4, 1988", "504-289-8640", "JamesEDenning@jourrapide.com", "1444 Rose Avenue Metairie, LA 70001", 8176),
        Debtor("Richard M. Thomas", "February 13, 1972", "510-735-3359", "RichardMThomas@jourrapide.com", "4454 Green Avenue Oakland, CA 94609", 7875),
        Debtor("Lakisha R. Forrest", "December 1, 1973", "334-830-1181", "LakishaRForrest@armyspy.com", "3121 Quarry Drive Montgomery, AL 36117", 3088),
        Debtor("Pamela H. Beauchamp", "November 20, 1959", "801-559-6347", "PamelaHBeauchamp@jourrapide.com", "3239 Tori Lane Salt Lake City, UT 84104", 6588)
    };

    cout << "\n--- Task 2 ---" << endl;
    for (const auto& d : debtors) {
        if (d.email.find("rhyta.com") != string::npos || d.email.find("dayrep.com") != string::npos) {
            cout << d << endl;
        }
    }

    cout << "\n--- Task 3 ---" << endl;
    for (const auto& d : debtors) {
        int age = 2026 - Helper::GetYear(d.birthday);
        if (age >= 26 && age <= 36) {
            cout << d << endl;
        }
    }

    cout << "\n--- Task 4 ---" << endl;
    for (const auto& d : debtors) {
        if (d.debt <= 5000) {
            cout << d << endl;
        }
    }

    cout << "\n--- Task 5 ---" << endl;
    for (const auto& d : debtors) {
        if (d.fullname.length() > 18) {
            int count7 = 0;
            for (char c : d.phone) {
                if (c == '7') count7++;
            }
            if (count7 >= 2) cout << d << endl;
        }
    }

    cout << "\n--- Task 7 ---" << endl;
    for (const auto& d : debtors) {
        string m = Helper::GetMonth(d.birthday);
        if (m == "December" || m == "January" || m == "February") {
            cout << d << endl;
        }
    }

    cout << "\n--- Task 8 ---" << endl;
    int totalDebt8 = 0;
    for (const auto& d : debtors) totalDebt8 += d.debt;
    double avgDebt = (double)totalDebt8 / debtors.size();

    vector<Debtor> highDebtors;
    for (const auto& d : debtors) {
        if (d.debt > avgDebt) {
            highDebtors.push_back(d);
        }
    }

    sort(highDebtors.begin(), highDebtors.end(), [](const Debtor& a, const Debtor& b) {
        string s1 = Helper::GetSurname(a.fullname);
        string s2 = Helper::GetSurname(b.fullname);
        if (s1 == s2) return a.debt > b.debt;
        return s1 < s2;
        });

    for (const auto& d : highDebtors) {
        cout << d << endl;
    }

    cout << "\n--- Task 9 ---" << endl;
    for (const auto& d : debtors) {
        if (d.phone.find('8') == string::npos) {
            cout << "Surname: " << Helper::GetSurname(d.fullname)
                << " | Age: " << (2026 - Helper::GetYear(d.birthday))
                << " | Debt: " << d.debt << endl;
        }
    }

    cout << "\n--- Task 11 ---" << endl;
    vector<Debtor> sameCharDebtors;
    for (const auto& d : debtors) {
        int letterCounts[256] = { 0 };
        bool has3Same = false;
        for (char c : d.fullname) {
            if (isalpha(c)) {
                char lowerC = tolower(c);
                letterCounts[(unsigned char)lowerC]++;
                if (letterCounts[(unsigned char)lowerC] >= 3) {
                    has3Same = true;
                    break;
                }
            }
        }
        if (has3Same) sameCharDebtors.push_back(d);
    }

    sort(sameCharDebtors.begin(), sameCharDebtors.end(), [](const Debtor& a, const Debtor& b) {
        return a.fullname < b.fullname;
        });

    for (const auto& d : sameCharDebtors) {
        cout << d << endl;
    }

    cout << "\n--- Task 13 ---" << endl;
    map<int, int> yearCounts;
    for (const auto& d : debtors) {
        yearCounts[Helper::GetYear(d.birthday)]++;
    }
    int mostCommonYear = 0, maxCount = 0;
    for (const auto& pair : yearCounts) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            mostCommonYear = pair.first;
        }
    }
    cout << "Most common birth year: " << mostCommonYear << " (Count: " << maxCount << ")" << endl;

    cout << "\n--- Task 14 ---" << endl;
    sort(debtors.begin(), debtors.end(), [](const Debtor& a, const Debtor& b) {
        return a.debt > b.debt;
        });
    for (size_t i = 0; i < 5 && i < debtors.size(); i++) {
        cout << debtors[i] << endl;
    }

    cout << "\n--- Task 15 ---" << endl;
    int grandTotalDebt = 0;
    for (const auto& d : debtors) grandTotalDebt += d.debt;
    cout << "Grand Total Debt: " << grandTotalDebt << endl;

    cout << "\n--- Task 16 ---" << endl;
    for (const auto& d : debtors) {
        if (Helper::GetYear(d.birthday) <= 1945) {
            cout << d << endl;
        }
    }

    cout << "\n--- Task 18 ---" << endl;
    for (const auto& d : debtors) {
        bool digits[10] = { false };
        bool isUnique = true;
        for (char c : d.phone) {
            if (isdigit(c)) {
                int digit = c - '0';
                if (digits[digit]) { isUnique = false; break; }
                digits[digit] = true;
            }
        }
        if (isUnique) {
            cout << d.fullname << " | Phone: " << d.phone << " | Debt: " << d.debt << endl;
        }
    }

    cout << "\n--- Task 19 ---" << endl;
    for (const auto& d : debtors) {
        int bMonth = Helper::GetMonthNumber(d.birthday);
        int monthsLeft = bMonth - 5;
        if (monthsLeft < 0) monthsLeft += 12;

        if (monthsLeft * 500 >= d.debt) {
            cout << d.fullname << " | Birthday Month: " << bMonth << " | Debt: " << d.debt << endl;
        }
    }

    cout << "\n--- Task 20 ---" << endl;
    for (const auto& d : debtors) {
        int s = 0, m = 0, i = 0, l = 0, e = 0;
        for (char c : d.fullname) {
            char lowerC = tolower(c);
            if (lowerC == 's') s++;
            else if (lowerC == 'm') m++;
            else if (lowerC == 'i') i++;
            else if (lowerC == 'l') l++;
            else if (lowerC == 'e') e++;
        }
        if (s >= 1 && m >= 1 && i >= 1 && l >= 1 && e >= 1) {
            cout << d.fullname << endl;
        }
    }

    system("pause");
}