#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145723fe0_35 s_140a86920_32
#define s_145723fe0_33 s_14198cab0_38
#define s_145723fe0_37 s_143c4ed00_1
#define s_145724100_32 s_140bd6200_34

struct s_145723fe0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723fe0_0) == 240, "");
struct s_145723fe0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723fe0_32) == 48, "");
struct s_145723fe0_36 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723fe0_36) == 216, "");
#define s_145724100_0 class_14663e220
#define s_145724100_33 class_14663e220
#define s_145723fe0_34 class_14663ea80

struct s_145723fe0_0;
#define s_145724100_0 class_14663e220
struct class_14663e220;

int32_t sub_145723fe0(struct s_145723fe0_0 *a1, void *a2);
int32_t sub_145724100(struct s_145724100_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
