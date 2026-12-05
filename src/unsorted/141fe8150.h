#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e6470_0 s_140163360_0

#define FD_SLOTS_class_1463a2230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2230_vtbl { FD_SLOTS_class_1463a2230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2230_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2230 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463a2230 { union { struct class_1463a2230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2230 
#ifdef __cplusplus
struct class_1463a2230 * ctor(); uint64_t vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2230) == 24, "");

struct class_1463a2230;
struct s_140163360_0;


#ifdef __cplusplus
}
#endif
