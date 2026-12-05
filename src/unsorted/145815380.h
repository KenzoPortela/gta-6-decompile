#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145815380_33 s_140008d40_0
#define s_145815380_34 s_140008d40_0
#define s_145815380_32 s_1432cddc0_0

struct s_145815380_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145815380_35) == 48, "");
struct s_145815380_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145815380_36) == 16, "");
#define s_145815380_0 class_1463df5c0

#define s_145815380_0 class_1463df5c0
struct class_1463df5c0;

void sub_145815380(struct s_145815380_0 *a1);

#ifdef __cplusplus
}
#endif
