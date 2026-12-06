#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b8b10_16 s_1400b2010_0
#define s_1415b8b40_32 s_1400b2010_0
#define s_1415b8b40_16 s_1401a30f0_1
#define s_1415b8b40_40 s_1415b8b40_37
#define s_1415b8b40_42 s_1401906a0_34

struct s_1415b8b40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_34) == 184, "");
struct s_1415b8b40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_35) == 40, "");
struct s_1415b8b40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[208];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_36) == 256, "");
struct s_1415b8b40_37 {
    uint8_t _pad_0x0[202];
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[44];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_37) == 256, "");
struct s_1415b8b40_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[162];
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_38) == 204, "");
struct s_1415b8b40_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[208];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_39) == 256, "");
struct s_1415b8b40_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[162];
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8b40_41) == 204, "");
#define s_1415b8b40_33 class_1465fb480
#define s_1415b8b40_0 class_14662c390

struct class_14662c390;
struct s_1400b2010_0;

void sub_1415b8b40(struct class_14662c390 *a1, void *a2);

#ifdef __cplusplus
}
#endif
