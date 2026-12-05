#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ae390_0 {
    uint8_t _pad_0x0[25920];
    uint32_t f0x6540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae390_0) == 25924, "");

struct s_1455ae390_0;

int8_t sub_1455ae390(struct s_1455ae390_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
