#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cce0d0_1 s_141b32f30_0
#define s_141cce0d0_0 s_1404298d0_33
#define s_141cce190_3 s_140040120_33
#define s_141cce190_33 s_140ddc690_0
#define s_141cce760_0 s_140123730_33

struct s_141cce190_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce190_0) == 16, "");
struct s_141cce190_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce190_1) == 17, "");
struct s_141cce190_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cce190_32) == 172, "");

struct s_1404298d0_33;
struct s_141b32f30_0;
struct s_141cce190_0;
struct s_141cce190_1;
struct s_140040120_33;
struct s_140123730_33;

void sub_141cce0d0(struct s_141cce0d0_0 *a1, struct s_141cce0d0_1 *a2);
void sub_141cce190(struct s_141cce190_0 *a1, struct s_141cce190_1 *a2, void *a3, struct s_141cce190_3 *a4);
uint64_t sub_141cce760(struct s_141cce760_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
