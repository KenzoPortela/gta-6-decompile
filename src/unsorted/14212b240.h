#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212b240_34 s_1418e7400_32
#define s_14212b240_35 s_1418e7400_33
#define s_14212b240_33 s_140006000_32
#define s_14212b240_36 s_14001de10_33
#define s_14212b240_37 s_140060340_1

struct s_14212b240_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212b240_1) == 16, "");
struct s_14212b240_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212b240_32) == 16, "");
#define s_14212b240_0 class_146698980

struct class_146698980;
struct s_14212b240_1;

uint64_t sub_14212b240(struct class_146698980 *a1, struct s_14212b240_1 *a2);

#ifdef __cplusplus
}
#endif
