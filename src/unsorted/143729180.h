#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ecdd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecdd0_vtbl { FD_SLOTS_class_1464ecdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecdd0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecdd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ecdd0 { union { struct class_1464ecdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecdd0 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, uint64_t a3); struct class_1464ecdd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecdd0) == 16, "");

struct class_1464ecdd0;

extern const uint8_t g_1464ecdd0[];

struct class_1464ecdd0 *sub_143729180(void);
void sub_1437291b0(uint64_t a1, struct class_1464ecdd0 *a2);

#ifdef __cplusplus
}
#endif
