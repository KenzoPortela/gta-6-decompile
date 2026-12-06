#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e78e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e78e0_vtbl { FD_SLOTS_class_1465e78e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e78e0_vtbl) == 32, "");
#define FD_SLOTS_class_1465e7900 FD_SLOTS_class_1465e78e0
struct class_1465e7900_vtbl { FD_SLOTS_class_1465e7900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7900_vtbl) == 32, "");
#define FD_FIELDS_class_1465e78e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465e78e0 { union { struct class_1465e78e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e78e0 
#ifdef __cplusplus
struct class_1465e78e0 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e78e0) == 20, "");
#define FD_FIELDS_class_1465e7900 FD_FIELDS_class_1465e78e0
struct class_1465e7900 { union { struct class_1465e7900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7900 
#ifdef __cplusplus
struct class_1465e7900 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7900) == 20, "");

struct class_1465e78e0;
struct class_1465e7900;

extern const uint8_t g_1465e78e0[];
extern const uint8_t g_1465e7900[];


#ifdef __cplusplus
}
#endif
