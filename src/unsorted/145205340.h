#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145205340_0 s_142571400_0
#define s_145205340_1 s_14006aff0_33

struct s_145205340_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205340_32) == 48, "");
struct s_145205390_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205390_0) == 24, "");
struct s_145205390_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205390_1) == 56, "");
struct s_145205390_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205390_16) == 48, "");
struct s_145205390_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205390_32) == 56, "");
struct s_145205390_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205390_33) == 56, "");

struct s_142571400_0;
struct s_14006aff0_33;
struct s_145205390_0;
struct s_145205390_1;

void sub_145205340(struct s_145205340_0 *a1, struct s_145205340_1 *a2);
void sub_145205390(struct s_145205390_0 *a1, struct s_145205390_1 *a2);

#ifdef __cplusplus
}
#endif
