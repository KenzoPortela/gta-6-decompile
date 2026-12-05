#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ca730_0 s_141dbd870_0
#define s_1425ca730_32 s_140003fc0_36
#define s_1425ca730_33 s_140003fc0_36
#define s_1425ca730_34 s_140003fc0_36
#define s_1425ca730_35 s_140003fc0_36
#define s_1425ca730_36 s_140003fc0_36
#define s_1425ca730_38 s_140003fc0_36
#define s_1425ca730_39 s_140003fc0_36
#define s_1425caf10_33 s_140003fc0_36
#define s_1425caf10_34 s_140003fc0_36

struct s_1425ca730_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ca730_37) == 312, "");
struct s_1425caf10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425caf10_0) == 16, "");
struct s_1425caf10_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[56];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425caf10_32) == 272, "");

struct s_141dbd870_0;
struct s_1425caf10_0;

void sub_1425ca730(struct s_1425ca730_0 *a1);
void sub_1425caca0(void *a1);
void sub_1425caf10(struct s_1425caf10_0 *a1);
void sub_1425cb0a0(void *a1);
void sub_1425cb0d0(void *a1);
void sub_1425cb100(void *a1);

#ifdef __cplusplus
}
#endif
