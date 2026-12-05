#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332c6a0_3 s_1400016d0_33
#define s_14332c6a0_1 s_14033f050_33
#define s_14033f050_33 s_14003be70_32

#define FD_SLOTS_class_1463eba40 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463eba40_vtbl { FD_SLOTS_class_1463eba40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eba40_vtbl) == 96, "");
#define FD_FIELDS_class_1463eba40 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_1463eba40 { union { struct class_1463eba40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eba40 
#ifdef __cplusplus
struct class_1463eba40 * ctor(struct s_14003be70_32 *a2, float a3, struct s_1400016d0_33 *a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eba40) == 41, "");

struct class_1463eba40;
struct s_14003be70_32;
struct s_1400016d0_33;

extern const uint8_t g_1463eba40[];


#ifdef __cplusplus
}
#endif
