#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae6a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae6a0_vtbl { FD_SLOTS_class_1463ae6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae6a0_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae6a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463ae6a0 { union { struct class_1463ae6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae6a0 
#ifdef __cplusplus
int32_t vf2(); struct class_1463ae6a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae6a0) == 24, "");

struct class_1463ae6a0;

extern const uint8_t g_1463ae6a0[];

struct class_1463ae6a0 *sub_141fe7550(void);

#ifdef __cplusplus
}
#endif
