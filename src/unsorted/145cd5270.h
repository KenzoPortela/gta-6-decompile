#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5270_32 s_140118cb0_49
#define s_145cd5270_33 s_140b5adc0_32
#define s_145cd5270_34 s_140118cb0_49
#define s_145cd5270_35 s_140118cb0_49
#define s_145cd5270_36 s_140118cb0_49

struct s_145cd5270_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[415];
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5270_0) == 592, "");

struct s_145cd5270_0;

uint64_t sub_145cd5270(struct s_145cd5270_0 *a1);

#ifdef __cplusplus
}
#endif
