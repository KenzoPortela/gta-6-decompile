#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a5cb0_32 s_140264220_34
#define s_1455a5cb0_34 s_140673090_35
#define s_1455a5cb0_1 s_1402ce860_32
#define s_1455a5cb0_33 s_14017f470_34
#define s_1455a5cb0_36 s_14003aff0_32

struct s_1455a5cb0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a5cb0_35) == 44, "");
struct s_1455a5cb0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a5cb0_37) == 24, "");
#define s_1455a5cb0_0 class_1466d0d20

#define s_1455a5cb0_0 class_1466d0d20
struct class_1466d0d20;
struct s_1402ce860_32;

float sub_1455a5cb0(struct s_1455a5cb0_0 *a1, struct s_1455a5cb0_1 *a2);

#ifdef __cplusplus
}
#endif
