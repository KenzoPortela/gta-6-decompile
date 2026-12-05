#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dcb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671dcb0_vtbl { FD_SLOTS_class_14671dcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dcb0_vtbl) == 24, "");
#define FD_FIELDS_class_14671dcb0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671dcb0 { union { struct class_14671dcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dcb0 
#ifdef __cplusplus
int8_t vf1(struct s_143150c80_1 *a2, void *a3); struct class_14671dcb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dcb0) == 32, "");
struct s_143150c80_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150c80_1) == 32, "");

struct class_14671dcb0;
struct s_143150c80_1;


#ifdef __cplusplus
}
#endif
