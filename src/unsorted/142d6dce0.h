#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d6dce0_32 s_140001440_32

#define FD_SLOTS_class_14641ad50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ad50_vtbl { FD_SLOTS_class_14641ad50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad50_vtbl) == 24, "");
#define FD_FIELDS_class_14641ad50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14641ad50 { union { struct class_14641ad50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ad50 
#ifdef __cplusplus
int32_t vf1(struct s_142d6dce0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad50) == 24, "");
struct s_142d6dce0_1 {
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[16];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6dce0_1) == 1048, "");

struct class_14641ad50;
struct s_142d6dce0_1;


#ifdef __cplusplus
}
#endif
