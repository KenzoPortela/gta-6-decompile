#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454813e0_1 s_1403303f0_32
#define s_1454813e0_0 s_140950df0_0
#define s_1454813e0_32 s_140001550_32
#define s_1454813e0_33 s_140049890_33
#define s_1454813e0_35 s_140003a10_33
#define s_145481650_0 s_1454813e0_36
#define s_145481650_33 s_1454813e0_37
#define s_1454813e0_38 s_140006c10_32
#define s_145481650_32 s_140049890_33
#define s_145481650_35 s_14003eee0_32

struct s_1454813e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454813e0_34) == 36, "");
struct s_1454813e0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454813e0_36) == 48, "");
struct s_1454813e0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[108];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454813e0_37) == 160, "");
struct s_145481650_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145481650_34) == 24, "");

struct s_140950df0_0;
struct s_1403303f0_32;
struct s_1454813e0_36;

int32_t sub_1454813e0(struct s_1454813e0_0 *a1, struct s_1454813e0_1 *a2);
void sub_145481650(struct s_145481650_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
