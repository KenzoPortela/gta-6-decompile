#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc4cf0_0 s_14118f6e0_0
#define s_142bc4cf0_33 s_140003fc0_36
#define s_142bc4cf0_34 s_140003fc0_36
#define s_142bc4cf0_35 s_140003fc0_36
#define s_140fe9720_3 s_140143bb0_42

struct s_142bc4cf0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc4cf0_32) == 33, "");

struct s_140143bb0_42;
struct s_14118f6e0_0;

int8_t sub_142bc4cf0(struct s_142bc4cf0_0 *a1, void *a2, uint8_t a3, struct s_140fe9720_3 *a4);

#ifdef __cplusplus
}
#endif
