#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14551e760_36 s_1400d1530_41
#define s_14551e760_32 s_1400095a0_32
#define s_14551e760_35 s_140066dc0_40
#define s_14551e760_39 s_140049ac0_43
#define s_14551e760_40 s_1400cbc00_34

struct s_14551e760_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551e760_33) == 16, "");
struct s_14551e760_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551e760_34) == 40, "");
struct s_14551e760_37 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551e760_37) == 3800, "");
struct s_14551e760_38 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551e760_38) == 80, "");
#define s_14551e760_0 class_14653e240

#define s_14551e760_0 class_14653e240
struct class_14653e240;

float sub_14551e760(struct s_14551e760_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
