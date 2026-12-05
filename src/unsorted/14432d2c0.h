#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432d2c0_1 s_14002dec0_36
#define s_14432d2c0_35 s_1400535c0_34
#define s_14432d2c0_36 s_1400262f0_0

struct s_14432d2c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d2c0_32) == 32, "");
struct s_14432d2c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d2c0_33) == 40, "");
struct s_14432d2c0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d2c0_34) == 48, "");

struct class_1465c4e20;
struct s_14002dec0_36;

int8_t sub_14432d390(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
