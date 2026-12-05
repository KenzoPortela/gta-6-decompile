#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c96240_32 s_1400016d0_33
#define s_143c96240_34 s_1400016d0_33
#define s_143c96240_36 s_1409c33f0_0
#define s_143c96240_37 s_1409c33f0_0
#define s_143c96240_33 s_143c96000_0
#define s_143c96240_35 s_143c96000_0
#define s_1433333b0_1 s_1400016d0_33

struct s_143c96000_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7592];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c96000_0) == 7616, "");
struct s_143c96240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c96240_0) == 18, "");
#define s_143c96000_32 class_146628a10
#define s_143c96000_33 class_146628a10

struct s_1400016d0_33;
struct s_143c96000_0;
struct s_143c96240_0;

void sub_143c96000(struct s_143c96000_0 *a1, struct s_1433333b0_1 *a2, uint8_t a3);
void sub_143c961e0(void *a1, void *a2, uint8_t a3, uint8_t a4);
void sub_143c96240(struct s_143c96240_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
