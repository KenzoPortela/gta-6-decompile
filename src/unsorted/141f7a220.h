#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7a220_1 s_140317be0_1

#define FD_SLOTS_class_146202d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146202d60_vtbl { FD_SLOTS_class_146202d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202d60_vtbl) == 64, "");
#define FD_FIELDS_class_146202d60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_146202d60 { union { struct class_146202d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202d60 
#ifdef __cplusplus
int32_t vf2(uint32_t a2, uint32_t a3, uint32_t a4); int32_t vf3(uint32_t a2, uint32_t a3, uint32_t a4); int32_t vf7(); int8_t vf5(void *a2, void *a3); void sub_141f7a220(struct s_140317be0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202d60) == 40, "");
#define s_141f7a220_0 class_146202d60

struct class_146202d60;
struct s_140317be0_1;


#ifdef __cplusplus
}
#endif
