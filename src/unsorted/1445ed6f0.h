#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445ed6f0_34 s_1445e9f70_0
#define s_1445ed6f0_33 s_1400f9670_36

#define FD_SLOTS_class_14663ef38 \
    fn_t vf0; \
    fn_t vf1;
struct class_14663ef38_vtbl { FD_SLOTS_class_14663ef38 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663ef38_vtbl) == 16, "");
#define FD_FIELDS_class_14663ef38 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_14663ef38 { union { struct class_14663ef38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663ef38 
#ifdef __cplusplus
void * vf1(void *a2, uint64_t a3, struct s_1445ed6f0_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663ef38) == 24, "");
struct s_1445ed6f0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ed6f0_3) == 24, "");
struct s_1445ed6f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ed6f0_32) == 48, "");

struct class_14663ef38;
struct s_1445ed6f0_3;


#ifdef __cplusplus
}
#endif
