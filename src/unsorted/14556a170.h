#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556a170_32 s_140001440_32
#define s_14556a170_36 s_140082520_32
#define s_14556a170_37 s_140001440_32
#define s_14556a170_38 s_1406438b0_0
#define s_14556a170_39 s_140003340_34
#define s_14556a170_40 s_140068730_33
#define s_14556a170_41 s_1406438b0_0
#define s_14556a170_42 s_140003340_34
#define s_14556a170_43 s_140003340_34
#define s_14556a170_44 s_140001440_34

struct s_14556a170_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556a170_33) == 2208, "");
struct s_14556a170_34 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[10];
    uint8_t f0xdb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556a170_34) == 3507, "");
struct s_14556a170_35 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556a170_35) == 233, "");

uint64_t sub_14556a170(uint64_t a1);

#ifdef __cplusplus
}
#endif
