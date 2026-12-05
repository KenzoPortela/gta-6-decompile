#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b74ad0_0 s_1402feac0_0
#define s_141b74b60_53 s_14193c5d0_37
#define s_141b74b60_32 s_140001550_32
#define s_141b74b60_33 s_1400095a0_32
#define s_141b74b60_35 s_1400095e0_35
#define s_141b74b60_36 s_140003a10_33
#define s_141b74b60_37 s_140003fc0_33
#define s_141b74b60_39 s_140150f90_33
#define s_141b74b60_43 s_1400955c0_34
#define s_141b74b60_44 s_1417642e0_67
#define s_141b74b60_46 s_140150f90_33
#define s_141b74b60_49 s_140150f90_33
#define s_141b74b60_51 s_140052c00_37
#define s_141b74b60_52 s_14006eb50_1

struct s_141b74b60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_34) == 16, "");
struct s_141b74b60_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[95];
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_38) == 141, "");
struct s_141b74b60_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[191];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[36];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_40) == 256, "");
struct s_141b74b60_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_41) == 40, "");
struct s_141b74b60_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_42) == 200, "");
struct s_141b74b60_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_45) == 200, "");
struct s_141b74b60_47 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[36];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_47) == 256, "");
struct s_141b74b60_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_48) == 52, "");
struct s_141b74b60_50 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[36];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b74b60_50) == 256, "");

struct s_1402feac0_0;

void sub_141b74ad0(struct s_141b74ad0_0 *a1, uint32_t a2, uint64_t a3);
void sub_141b74b60(void *a1, uint32_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
