#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145907690_32 s_1400016d0_33
#define s_145907690_1 s_140066da0_32
#define s_145907690_34 s_1400eedf0_33
#define s_145907690_35 s_14005b270_35

struct s_145907690_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145907690_33) == 4592, "");
#define s_145907690_0 class_146522430

struct class_146522430;
struct s_140066da0_32;

int8_t sub_145907690(struct class_146522430 *a1, struct s_145907690_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
