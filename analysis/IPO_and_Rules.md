# g42 - IPO and Rules
### IPO
- Input: venue (1=Indoor, 2+Outdoor)
- Process: Check if venue is 1 or 2. If not, reject.
- Output: "Venue accepted" OR "Rejected; Venue must be 1 or 2"

### Rules
- venue must be 1 or 2
- Else -> Rejected

## Session 5 - Hire bands
### IPO
- Input: booked (hours booked)
- Process: Check which band booked falls in
- Output: hire or Rejected

### Rules
- 1 to 4 hours -> hire 300000
- 5 to 8 hours -> hire 500000
- 9 to 12 hours -> hire 700000
- Else -> Rejected: Hours booked must be 1 to 12
