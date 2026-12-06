#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5990_32 s_140118cb0_49
#define s_145cd5990_33 s_140118cb0_49
#define s_145cd5990_34 s_140118cb0_49
#define s_145cd5990_35 s_140118cb0_49
#define s_145cd5990_36 s_140118cb0_49
#define s_145cd5990_37 s_140118cb0_49

struct s_145cd5990_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[71];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[656];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5990_0) == 800, "");

struct s_145cd5990_0;

uint64_t sub_145cd5990(struct s_145cd5990_0 *a1);

#ifdef __cplusplus
}
#endif
