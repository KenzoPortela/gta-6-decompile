#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f9f90_32 s_1400189b0_35
#define s_1443f9f90_33 s_140001550_33
#define s_1443f9f90_34 s_140115030_32
#define s_1443f9f90_36 s_140057c80_38

struct s_1443f9f90_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f9f90_1) == 88, "");
struct s_1443f9f90_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f9f90_35) == 24, "");

struct s_1443f9f90_1;

int8_t class_1466181f0__vf4(uint64_t a1, struct s_1443f9f90_1 *a2);

#ifdef __cplusplus
}
#endif
