#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465ca420_vtbl { FD_SLOTS_class_1465ca420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca420_vtbl) == 32, "");
#define FD_FIELDS_class_1465ca420 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465ca420 { union { struct class_1465ca420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca420 
#ifdef __cplusplus
struct class_1465ca420 * ctor(); void vf2(struct s_14004dc20_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca420) == 16, "");

struct class_1465ca420;

struct class_1465ca420 *sub_1442f72b0(void);

#ifdef __cplusplus
}
#endif
