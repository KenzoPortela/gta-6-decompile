#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459cc000_32 s_140007210_32

struct s_1459cc160_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cc160_32) == 72, "");
struct s_1459cc1d0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cc1d0_0) == 256, "");
struct s_1459cc1d0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459cc1d0_32) == 64, "");
#define s_1459cc160_0 class_146636828

struct class_1466366f0;
struct class_146636828;
struct s_1459cc1d0_0;

void sub_1459cc160(struct class_146636828 *a1);
void sub_1459cc1d0(struct s_1459cc1d0_0 *a1);

#ifdef __cplusplus
}
#endif
