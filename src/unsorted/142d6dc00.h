#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641ac10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ac10_vtbl { FD_SLOTS_class_14641ac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac10_vtbl) == 24, "");
#define FD_FIELDS_class_14641ac10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14641ac10 { union { struct class_14641ac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ac10 
#ifdef __cplusplus
uint64_t vf1(struct s_142d6dc00_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac10) == 24, "");
struct s_142d6dc00_1 {
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6dc00_1) == 1088, "");
struct s_142d6dc00_32 {
    uint8_t _pad_0x0[10104];
    uint32_t f0x2778_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6dc00_32) == 10108, "");

struct class_14641ac10;
struct s_142d6dc00_1;


#ifdef __cplusplus
}
#endif
