#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d6dca0_32 s_14007cb10_32

#define FD_SLOTS_class_14641acb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641acb0_vtbl { FD_SLOTS_class_14641acb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641acb0_vtbl) == 24, "");
#define FD_FIELDS_class_14641acb0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14641acb0 { union { struct class_14641acb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641acb0 
#ifdef __cplusplus
int8_t vf1(struct s_142d6dca0_1 *a2); struct class_14641acb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641acb0) == 24, "");
struct s_142d6dca0_1 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6dca0_1) == 1048, "");

struct class_14641acb0;
struct s_142d6dca0_1;


#ifdef __cplusplus
}
#endif
