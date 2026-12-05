#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cb05c0_0 s_1425684f0_1
#define s_145cb05c0_35 s_140100c00_39

struct s_145cb05c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4505];
    uint8_t f0x11c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb05c0_32) == 4554, "");
struct s_145cb05c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb05c0_33) == 48, "");
struct s_145cb05c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb05c0_34) == 24, "");

struct s_1425684f0_1;

uint64_t sub_145cb05c0(struct s_145cb05c0_0 *a1);

#ifdef __cplusplus
}
#endif
