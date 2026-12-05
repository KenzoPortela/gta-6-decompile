#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac2d40_32 s_140051d40_34
#define s_141ac2db0_0 s_140e5c600_42

#define FD_SLOTS_class_146610c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146610c10_vtbl { FD_SLOTS_class_146610c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610c10_vtbl) == 88, "");
#define FD_FIELDS_class_146610c10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146610c10 { union { struct class_146610c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610c10 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610c10) == 24, "");
struct s_141ac2d40_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2d40_33) == 7952, "");

struct class_146610c10;
struct s_14004dc20_0;
struct s_140e5c600_42;

int8_t sub_141ac2db0(struct s_141ac2db0_0 *a1);

#ifdef __cplusplus
}
#endif
