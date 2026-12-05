#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212bb90_33 s_1415a3df0_34
#define s_14212bb90_1 s_1419518a0_1
#define s_14212bb90_32 s_1419518a0_32
#define s_14212bb90_36 s_140036ff0_33

struct s_14212bb90_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212bb90_34) == 152, "");
struct s_14212bb90_35 {
    uint8_t _pad_0x0[2321];
    uint8_t f0x911_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212bb90_35) == 2322, "");
#define s_14212bb90_0 class_1466988f0

struct class_1466988f0;
struct s_1419518a0_1;

int32_t sub_14212bb90(struct class_1466988f0 *a1, struct s_14212bb90_1 *a2);

#ifdef __cplusplus
}
#endif
