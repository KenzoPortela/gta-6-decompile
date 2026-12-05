#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459862c0_1 s_1400016d0_33
#define s_1459864c0_1 s_1400016d0_33
#define s_1459862c0_0 s_140aa1750_0
#define s_1459864c0_0 s_140aa1750_0
#define s_1459864c0_32 s_141822c00_33
#define s_145986380_32 s_140030e90_1
#define s_145986380_33 s_140030e90_1
#define s_145986380_34 s_140007b80_0
#define s_1459864c0_2 s_140007b80_0

struct s_145986380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145986380_0) == 73, "");

struct class_146660a50;
struct s_1400016d0_33;
struct s_145986380_0;
struct s_1400016d0_33;
struct s_140007b80_0;

void sub_1459862c0(struct class_146660a50 *a1, struct s_1459862c0_1 *a2);
void sub_145986380(struct s_145986380_0 *a1, uint32_t a2);
int32_t sub_145986410(void *a1, void *a2, void *a3);
void sub_1459864c0(struct class_146660a50 *a1, struct s_1459864c0_1 *a2, struct s_1459864c0_2 *a3);

#ifdef __cplusplus
}
#endif
