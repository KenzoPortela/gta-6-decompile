#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141802740_32 s_1418026f0_32
#define s_141802740_33 s_1418026f0_33
#define s_141802780_0 s_14006a130_0
#define s_141802790_32 s_140c60510_32
#define s_1418027b0_32 s_140123d80_35

struct s_1418026f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1005];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418026f0_32) == 1022, "");
struct s_1418026f0_33 {
    uint8_t _pad_0x0[1021];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418026f0_33) == 1022, "");
#define s_141802730_0 class_1464a6520
#define s_141802070_0 class_1464de9c0

struct class_1464a6520;
#define s_141802070_0 class_1464de9c0
struct class_1464de9c0;
struct s_14006a130_0;

int32_t sub_141802070(struct s_141802070_0 *a1);
uint64_t sub_1418026f0(void *a1);
int8_t sub_141802730(struct class_1464a6520 *a1);
uint64_t sub_141802740(void *a1);
int32_t sub_141802780(struct s_141802780_0 *a1);

#ifdef __cplusplus
}
#endif
