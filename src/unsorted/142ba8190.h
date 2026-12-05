#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba8190_32 s_14046a660_32
#define s_142ba8190_33 s_14046a660_32
#define s_142ba8190_34 s_140026960_0
#define s_142ba8190_37 s_140007210_32
#define s_142ba8190_40 s_140003ab0_36
#define s_142ba8430_0 s_1400f9e50_32
#define s_142ba8570_0 s_142ba8430_0
#define s_142ba8430_33 s_1400189b0_35

struct s_142ba8190_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8190_35) == 136, "");
struct s_142ba8190_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8190_36) == 72, "");
struct s_142ba8190_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8190_38) == 136, "");
struct s_142ba8190_39 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8190_39) == 72, "");
struct s_142ba8430_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8430_32) == 32, "");

struct class_14633bae0;
struct s_1400f9e50_32;
struct s_1400f9e50_32;

void sub_142ba8430(struct s_142ba8430_0 *a1, uint32_t a2);
int32_t sub_142ba8570(struct s_142ba8570_0 *a1);

#ifdef __cplusplus
}
#endif
