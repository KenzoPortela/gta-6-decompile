#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660a790 \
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
struct class_14660a790_vtbl { FD_SLOTS_class_14660a790 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660a790_vtbl) == 88, "");
#define FD_FIELDS_class_14660a790 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[1]; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_14660a790 { union { struct class_14660a790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660a790 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660a790) == 32, "");

struct class_14660a790;

extern const uint8_t g_14660a790[];

struct class_14660a790 *sub_1420e8180(void);

#ifdef __cplusplus
}
#endif
