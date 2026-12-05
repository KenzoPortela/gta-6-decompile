#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14235bf40_32 s_140003ab0_36
#define s_14235bfb0_32 s_14001a900_38
#define s_14235bfb0_33 s_140014c20_0

struct s_14235bf40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bf40_0) == 72, "");
struct s_14235bfb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bfb0_0) == 48, "");

struct s_14235bf40_0;
struct s_14235bfb0_0;

void sub_14235bf10(struct s_14235bf40_0 *a1);
void sub_14235bf40(struct s_14235bf40_0 *a1);
void sub_14235bfa0(void *a1);
void sub_14235bfb0(struct s_14235bfb0_0 *a1);

#ifdef __cplusplus
}
#endif
