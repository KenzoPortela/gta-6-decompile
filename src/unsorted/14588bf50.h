#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588c180_1 s_140090fb0_0
#define s_14588bf50_0 s_1400c6d90_0
#define s_14588bf50_32 s_14132c260_38
#define s_14588bf50_35 s_1414dcf50_36
#define s_14588bf50_33 s_140001440_34
#define s_14588c180_32 s_1400019e0_34

struct s_14588c180_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588c180_0) == 13, "");
#define s_14588bf50_34 class_1462e68f0
#define s_14588bf50_36 class_146628a10

struct s_1400c6d90_0;
struct s_14588c180_0;
struct s_140090fb0_0;

void sub_14588bf50(struct s_14588bf50_0 *a1, uint32_t a2);
struct s_14588c180_0 *sub_14588c180(struct s_14588c180_0 *a1, struct s_14588c180_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
