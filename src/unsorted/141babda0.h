#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141babda0_32 s_140049600_0
#define s_141babda0_34 s_140eec1e0_33
#define s_141babda0_35 s_1400535c0_34

struct s_141babda0_33 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141babda0_33) == 72, "");
struct s_141babfa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141babfa0_0) == 16, "");
struct s_141babfa0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141babfa0_32) == 72, "");

struct class_14670f9f0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_141babfa0_0;

extern uint64_t g_146dd9a40;

int8_t sub_141babfa0(struct s_141babfa0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
