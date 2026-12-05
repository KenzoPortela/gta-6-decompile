#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a75290_0 s_1401516f0_0

#define FD_SLOTS_class_1465449c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465449c0_vtbl { FD_SLOTS_class_1465449c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465449c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465449c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465449c0 { union { struct class_1465449c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465449c0 
#ifdef __cplusplus
struct class_1465449c0 * ctor(); struct class_1465449c0 * vf0(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465449c0) == 24, "");
#define s_141a75290_1 class_1465449c0
#define s_141a752f0_0 class_1465449c0

struct class_1465449c0;
struct s_1401516f0_0;
#define s_141a75290_1 class_1465449c0
struct class_1465449c0;
#define s_141a752f0_0 class_1465449c0
struct class_1465449c0;

void sub_141a75290(struct s_141a75290_0 *a1, struct s_141a75290_1 *a2);
void sub_141a752f0(struct s_141a752f0_0 *a1);

#ifdef __cplusplus
}
#endif
