#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141746fe0_0 s_14004cb50_0
#define s_141747030_33 s_14004cba0_33
#define s_141747030_34 s_14001b020_1
#define s_141747080_32 s_1400ea7f0_37
#define s_141747080_33 s_140061300_0

#define FD_SLOTS_class_146561b60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561b60_vtbl { FD_SLOTS_class_146561b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561b60_vtbl) == 32, "");
#define FD_FIELDS_class_146561b60 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_146561b60 { union { struct class_146561b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561b60 
#ifdef __cplusplus
struct class_146561b60 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561b60) == 24, "");
struct s_141747030_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747030_0) == 16, "");
struct s_141747030_32 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747030_32) == 368, "");
#define s_141746fe0_2 class_146561b60

struct class_146561b60;
struct s_14004cb50_0;
#define s_141746fe0_2 class_146561b60
struct class_146561b60;
struct s_141747030_0;

void sub_141746fe0(struct s_141746fe0_0 *a1, uint64_t a2, struct s_141746fe0_2 *a3);
void sub_141747030(struct s_141747030_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
