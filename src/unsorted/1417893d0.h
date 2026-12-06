#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e7ae0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e7ae0_vtbl { FD_SLOTS_class_1465e7ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ae0_vtbl) == 32, "");
#define FD_SLOTS_class_1465e9260 FD_SLOTS_class_1465e7ae0
struct class_1465e9260_vtbl { FD_SLOTS_class_1465e9260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9260_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7ae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465e7ae0 { union { struct class_1465e7ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7ae0 
#ifdef __cplusplus
struct class_1465e7ae0 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ae0) == 16, "");
#define FD_FIELDS_class_1465e9260 FD_FIELDS_class_1465e7ae0
struct class_1465e9260 { union { struct class_1465e9260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9260 
#ifdef __cplusplus
struct class_1465e9260 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9260) == 16, "");

struct class_1465e9260;

extern const uint8_t g_1465e9260[];


#ifdef __cplusplus
}
#endif
