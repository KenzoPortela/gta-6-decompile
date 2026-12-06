#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360fe60_1 s_14002dec0_36
#define s_14360fe60_35 s_1400535c0_34
#define s_14360ff60_0 s_140052c00_37

struct s_14360fe60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fe60_32) == 32, "");
struct s_14360fe60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fe60_33) == 40, "");
struct s_14360fe60_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fe60_34) == 48, "");
struct s_14360fe60_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fe60_36) == 40, "");
struct s_14360fe60_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fe60_37) == 48, "");

struct class_146477720;
struct class_14659e650;
struct s_14002dec0_36;
struct s_140052c00_37;

extern uint64_t g_146b5ca70;

struct class_14659e650 *class_146477720__vf6(void);
int32_t sub_14360ff60(struct s_14360ff60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
