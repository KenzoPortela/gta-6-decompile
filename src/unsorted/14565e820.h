#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14565e870_32 s_140003fc0_36
#define s_14565e950_32 s_140003fc0_36

struct s_14565e870_0 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[120];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14565e870_0) == 368, "");
struct s_14565e950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14565e950_0) == 16, "");

struct s_14565e870_0;
struct s_14565e950_0;

void sub_14565e820(struct s_14565e870_0 *a1);
void sub_14565e870(struct s_14565e870_0 *a1);
void sub_14565e950(struct s_14565e950_0 *a1);

#ifdef __cplusplus
}
#endif
