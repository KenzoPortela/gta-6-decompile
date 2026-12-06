#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc2a30_32 s_140001550_32
#define s_141fc2a30_34 s_140003a10_33
#define s_141fc2a30_35 s_140057970_32
#define s_141fc2a30_36 s_140072420_39

struct s_141fc2a30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc2a30_1) == 16, "");
struct s_141fc2a30_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc2a30_33) == 88, "");
#define s_141fc2a30_37 class_146303640

struct s_141fc2a30_1;

uint64_t sub_141fc2a30(uint64_t a1, struct s_141fc2a30_1 *a2);

#ifdef __cplusplus
}
#endif
