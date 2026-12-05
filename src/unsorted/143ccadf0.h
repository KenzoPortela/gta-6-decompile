#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccae40_32 s_1400016d0_33
#define s_143ccae90_0 s_1400016d0_33
#define s_143ccaf00_32 s_14011c6a0_32
#define s_143ccae40_0 s_1404caa40_1
#define s_143ccae90_32 s_1400019e0_34
#define s_143ccaf00_33 s_140082c10_34

struct s_143ccaf00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9716];
    uint32_t f0x2604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccaf00_0) == 9736, "");

struct s_1404caa40_1;
struct s_1400016d0_33;
struct s_143ccaf00_0;

void sub_143ccadf0(uint64_t a1, uint64_t a2);
void sub_143ccae40(struct s_143ccae40_0 *a1);
void sub_143ccae90(struct s_143ccae90_0 *a1, uint64_t a2);
int32_t sub_143ccaf00(struct s_143ccaf00_0 *a1);

#ifdef __cplusplus
}
#endif
