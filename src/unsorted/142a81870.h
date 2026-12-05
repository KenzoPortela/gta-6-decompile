#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a81870_1 {
    uint8_t _pad_0x0[4936];
    uint8_t f0x1348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a81870_1) == 4937, "");

struct s_142a81870_1;

int8_t sub_142a81870(void *a1, struct s_142a81870_1 *a2);

#ifdef __cplusplus
}
#endif
