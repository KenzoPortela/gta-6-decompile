#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b8a00_1 s_140001440_32
#define s_1417b8a70_32 s_140001440_32
#define s_1417b8a70_33 s_140001440_32

struct s_1417b8a00_32 {
    uint8_t _pad_0x0[1700];
    uint8_t f0x6a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8a00_32) == 1701, "");

struct s_140001440_32;

int8_t sub_1417b8a00(void *a1, struct s_1417b8a00_1 *a2);
int8_t sub_1417b8a70(uint32_t a1);

#ifdef __cplusplus
}
#endif
