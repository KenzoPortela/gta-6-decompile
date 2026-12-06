#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea370_vtbl { FD_SLOTS_class_1462ea370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea370_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea370 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462ea370 { union { struct class_1462ea370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea370 
#ifdef __cplusplus
struct class_1462ea370 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea370) == 16, "");

struct class_1462ea370;

struct class_1462ea370 *sub_14277c6b0(void);

#ifdef __cplusplus
}
#endif
