#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131b190_0 s_1400016d0_33
#define s_14131b190_32 s_140001550_32
#define s_14131b190_34 s_140003a10_33
#define s_14131b190_35 s_140038eb0_34
#define s_14131b190_36 s_140493a30_35

struct s_14131b190_33 {
    uint8_t _pad_0x0[52208];
    uint32_t f0xcbf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b190_33) == 52212, "");

struct s_1400016d0_33;

int32_t sub_14131b190(struct s_14131b190_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
