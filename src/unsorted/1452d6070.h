#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d6080_32 s_14002cd70_0
#define s_1452d6080_35 s_1404e1430_32
#define s_1452d6080_36 s_140955e40_1

struct s_1452d6080_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6080_1) == 104, "");
struct s_1452d6080_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6080_34) == 40, "");
#define s_1452d6080_0 class_1462e68f0
#define s_1452d6080_33 class_1463e5de0

#define s_1452d6080_0 class_1462e68f0
struct class_1462e68f0;
struct s_1452d6080_1;

int8_t sub_1452d6070(struct s_1452d6080_0 *a1, struct s_1452d6080_1 *a2);
int8_t sub_1452d6080(struct s_1452d6080_0 *a1, struct s_1452d6080_1 *a2);

#ifdef __cplusplus
}
#endif
