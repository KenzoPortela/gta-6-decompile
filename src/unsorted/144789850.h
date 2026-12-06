#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146677170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146677170_vtbl { FD_SLOTS_class_146677170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677170_vtbl) == 40, "");
#define FD_FIELDS_class_146677170 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146677170 { union { struct class_146677170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677170 
#ifdef __cplusplus
int8_t sub_144789910(struct s_144789910_1 *a2, void *a3); int8_t sub_1447899a0(struct s_140088c80_2 *a2, void *a3); int8_t sub_144789a50(struct s_140088c80_2 *a2, void *a3); int8_t vf1(struct s_140088c80_2 *a2, void *a3); int8_t vf2(struct s_140088c80_2 *a2, void *a3); int8_t vf3(struct s_144789910_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677170) == 32, "");

struct class_146679dd0;

extern const uint8_t g_146677170[];


#ifdef __cplusplus
}
#endif
