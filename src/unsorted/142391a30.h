#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142391a50_32 s_14001a900_38
#define s_142391a50_33 s_140014c20_0

struct s_142391a50_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142391a50_0) == 64, "");

struct s_142391a50_0;

void sub_142391a30(struct s_142391a50_0 *a1, uint32_t a2);
uint64_t sub_142391a50(struct s_142391a50_0 *a1);
void sub_142391ae0(void *a1);

#ifdef __cplusplus
}
#endif
