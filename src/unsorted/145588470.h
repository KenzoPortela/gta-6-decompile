#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145588470_35 s_14002d130_34

struct s_145588470_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588470_32) == 376, "");
struct s_145588470_33 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588470_33) == 1112, "");
struct s_145588470_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588470_34) == 1088, "");

int8_t sub_145588470(uint64_t a1);

#ifdef __cplusplus
}
#endif
