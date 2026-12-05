#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ebf20_32 s_14001a900_38

#define FD_SLOTS_class_1462f3f40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3f40_vtbl { FD_SLOTS_class_1462f3f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3f40_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3f40 \
    uint8_t _pad_0x8[88]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    union { uint64_t f0x70_64; struct class_146625660 *f0x70_p; };
struct class_1462f3f40 { union { struct class_1462f3f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3f40 
#ifdef __cplusplus
struct class_1462f3f40 * ctor(void *a2); struct class_1462f3f40 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3f40) == 120, "");
#define s_1427ebf20_0 class_1462f3f40
#define s_1427ebf20_33 class_146625660

#define s_1427ebf20_0 class_1462f3f40
struct class_1462f3f40;

void sub_1427ebf20(struct s_1427ebf20_0 *a1);

#ifdef __cplusplus
}
#endif
