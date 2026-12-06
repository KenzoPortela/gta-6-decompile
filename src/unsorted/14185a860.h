#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14185a870_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a870_0) == 16, "");

struct s_14185a870_0;

extern uint64_t g_149a62470;

uint64_t sub_14185a860(struct s_14185a870_0 *a1);
uint64_t sub_14185a870(struct s_14185a870_0 *a1);

#ifdef __cplusplus
}
#endif
