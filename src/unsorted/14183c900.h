#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639f170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14639f170_vtbl { FD_SLOTS_class_14639f170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f170_vtbl) == 56, "");
#define FD_FIELDS_class_14639f170 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14639f170 { union { struct class_14639f170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f170 
#ifdef __cplusplus
int8_t vf2(); struct class_14639f170 * ctor(); struct class_14639f170 * ctor_2(uint32_t a2, uint32_t a3); struct class_14639f170 * vf3(); struct s_1401807d0_0 * vf6(struct s_1401807d0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f170) == 16, "");

struct class_14639f170;

extern const uint8_t g_14639f170[];

struct class_14639f170 *sub_14183c900(void);

#ifdef __cplusplus
}
#endif
