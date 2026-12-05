#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a01190_32 s_140004ce0_1
#define s_141a01200_2 s_140003c30_33
#define s_1452c44c0_0 s_1400016d0_33

struct s_141a01200_0 {
    uint8_t _pad_0x0[1544];
    uint16_t f0x608_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a01200_0) == 1546, "");

struct class_14634e060;
struct s_141a01200_0;
struct s_140003c30_33;
struct s_1400016d0_33;

int8_t sub_141a01200(struct s_141a01200_0 *a1, void *a2, struct s_141a01200_2 *a3);

#ifdef __cplusplus
}
#endif
