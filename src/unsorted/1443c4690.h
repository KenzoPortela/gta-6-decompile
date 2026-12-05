#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443c4690_0 {
    uint8_t _pad_0x0[1108];
    uint32_t f0x454_32;
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[100];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4690_0) == 1224, "");
struct s_1443c4690_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4690_32) == 48, "");
struct s_1443c4690_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4690_33) == 16, "");

struct class_14641ce20;

void sub_1443c4690(struct class_14641ce20 *a1);

#ifdef __cplusplus
}
#endif
