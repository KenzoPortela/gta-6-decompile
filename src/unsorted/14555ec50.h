#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555ec50_1 s_140032520_39
#define s_14555ec50_32 s_141f79670_0
#define s_14555ec50_33 s_140032520_42
#define s_14555ec50_34 s_140001550_33

struct s_14555ec50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555ec50_0) == 16, "");

struct s_14555ec50_0;
struct s_140032520_39;

void sub_14555ec50(struct s_14555ec50_0 *a1, struct s_14555ec50_1 *a2);

#ifdef __cplusplus
}
#endif
