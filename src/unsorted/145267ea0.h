#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145267ea0_32 s_140001550_32
#define s_145267ea0_36 s_140003a10_33
#define s_145267fd0_16 s_14003aff0_32
#define s_145267fd0_33 s_14003aff0_32
#define s_145268010_16 s_140040480_32
#define s_145268010_33 s_140040480_32

struct s_145267ea0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4616];
    uint32_t f0x1230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267ea0_33) == 4660, "");
struct s_145267ea0_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267ea0_34) == 104, "");
struct s_145267ea0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267ea0_35) == 120, "");
struct s_145267fd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267fd0_32) == 16, "");
struct s_145268010_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145268010_32) == 16, "");
#define s_145267ea0_0 class_14653f2c0

#define s_145267ea0_0 class_14653f2c0
struct class_14653f2c0;

int8_t sub_145267ea0(struct s_145267ea0_0 *a1, void *a2, void *a3, void *a4);
void sub_145267fd0(void *a1, uint32_t a2);
void sub_145268010(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
