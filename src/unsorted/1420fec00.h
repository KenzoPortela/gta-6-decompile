#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fec00_32 s_1407d4d30_32
#define s_1420fec00_1 s_1407d5de0_0
#define s_1420fec00_0 s_1407d63e0_35
#define s_1420fec00_33 s_140481920_32
#define s_1420fec00_34 s_1414d7930_34
#define s_1420fec00_37 s_140001550_33
#define s_1420fec00_38 s_140007340_32

struct s_1420fec00_36 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fec00_36) == 40, "");
#define s_1420fec00_35 class_146568df0

struct s_1407d63e0_35;
struct s_1407d5de0_0;

int32_t sub_1420fec00(struct s_1420fec00_0 *a1, struct s_1420fec00_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
