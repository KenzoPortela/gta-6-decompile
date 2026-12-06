#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b69f60_39 s_1402bd670_32
#define s_145b69f60_34 s_140007de0_32
#define s_145b69f60_37 s_1421557e0_2
#define s_145b69f60_38 s_140adf960_34

struct s_145b69f60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_1) == 24, "");
struct s_145b69f60_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_2) == 24, "");
struct s_145b69f60_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_32) == 48, "");
struct s_145b69f60_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_33) == 544, "");
struct s_145b69f60_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_35) == 160, "");
struct s_145b69f60_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69f60_36) == 24, "");

struct s_145b69f60_1;
struct s_145b69f60_2;

uint64_t sub_145b69f60(uint64_t a1, struct s_145b69f60_1 *a2, struct s_145b69f60_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
