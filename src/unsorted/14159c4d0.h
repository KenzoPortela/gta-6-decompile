#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e78c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e78c0_vtbl { FD_SLOTS_class_1465e78c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e78c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465e78c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465e78c0 { union { struct class_1465e78c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e78c0 
#ifdef __cplusplus
struct class_1465e78c0 * ctor(); uint64_t vf1(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e78c0) == 32, "");

struct class_1465e78c0;
struct s_1400525e0_35;

void sub_14159c530(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_14159c5a0(struct s_1440ab850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
