#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141869070_33 s_140ec14f0_35
#define s_141869070_34 s_140003fc0_36

struct s_141869070_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869070_32) == 16, "");
#define s_141869070_0 class_1466984a0

struct class_1466984a0;

uint64_t sub_141869060(struct class_1466984a0 *a1, void *a2);
uint64_t sub_141869070(struct class_1466984a0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
