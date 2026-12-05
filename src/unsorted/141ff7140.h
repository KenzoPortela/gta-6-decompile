#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff7140_33 s_1400016d0_33
#define s_141ff7140_0 s_140a37ff0_0
#define s_141ff7140_32 s_140a37ff0_32
#define s_141ff7140_37 s_1400065c0_32

struct s_141ff7140_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff7140_34) == 152, "");
struct s_141ff7140_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff7140_35) == 40, "");
struct s_141ff7140_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff7140_36) == 48, "");

struct s_140a37ff0_0;

int8_t sub_141ff7140(struct s_141ff7140_0 *a1);

#ifdef __cplusplus
}
#endif
