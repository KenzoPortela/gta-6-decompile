#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba8630_0 s_140018d40_32
#define s_142ba8810_1 s_140018d40_32
#define s_142ba8630_32 s_142275410_32
#define s_142ba85f0_32 s_140003340_34
#define s_142ba8630_34 s_140080c20_0
#define s_142ba8630_36 s_140080c20_0
#define s_142ba8810_32 s_14017f470_34

struct s_142ba85f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba85f0_0) == 32, "");
struct s_142ba85f0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba85f0_2) == 16, "");
struct s_142ba8630_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8630_33) == 24, "");
struct s_142ba8630_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8630_35) == 24, "");
struct s_142ba8630_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8630_37) == 24, "");
struct s_142ba8810_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8810_33) == 24, "");

struct s_142ba85f0_0;
struct s_142ba85f0_2;
struct s_140018d40_32;
struct s_140018d40_32;

int32_t sub_142ba85e0(struct s_142ba8630_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_142ba85f0(struct s_142ba85f0_0 *a1, uint64_t a2, struct s_142ba85f0_2 *a3);
int32_t sub_142ba8630(struct s_142ba8630_0 *a1, fn_t a2, uint64_t a3);
int32_t sub_142ba8810(uint32_t a1, struct s_142ba8810_1 *a2);

#ifdef __cplusplus
}
#endif
