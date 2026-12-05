#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14254ad70_32 s_14005d3e0_34
#define s_14254ad70_33 s_140003730_35
#define s_14254ad70_34 s_140001440_34
#define s_14254ad70_35 s_140003730_35
#define s_14254ad70_36 s_140001440_34
#define s_14254ad70_37 s_140003730_35
#define s_14254ad70_38 s_140001440_34
#define s_14254ad70_39 s_140003730_35
#define s_14254ad70_40 s_140001440_34
#define s_14254ad70_41 s_140003730_35
#define s_14254ad70_42 s_140001440_34
#define s_14254ad70_43 s_140003730_35
#define s_14254ad70_44 s_140001440_34
#define s_14254ad70_46 s_1425307f0_45

struct s_14254ad70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254ad70_0) == 256, "");
struct s_14254ad70_45 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254ad70_45) == 1096, "");

struct s_14254ad70_0;

void sub_14254ad70(struct s_14254ad70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
