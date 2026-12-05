#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196f1b0_32 s_140001550_32
#define s_14196f1b0_33 s_140003a10_33
#define s_14196f1b0_36 s_1400b3550_70
#define s_14196f390_32 s_140001550_32
#define s_14196f390_33 s_140003a10_33
#define s_14196f390_35 s_1416f5f00_36

struct s_14196f1b0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196f1b0_34) == 5248, "");
struct s_14196f1b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196f1b0_35) == 16, "");
struct s_14196f390_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196f390_34) == 5240, "");

extern uint8_t g_147bc4e30[];

void sub_14196f130(uint32_t a1, uint32_t a2, uint64_t a3);
void sub_14196f1b0(void *a1, void *a2, void *a3);
void *sub_14196f390(void *a1, uint64_t a2);
void sub_14196f560(uint32_t a1);

#ifdef __cplusplus
}
#endif
