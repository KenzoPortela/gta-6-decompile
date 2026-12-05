#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d8bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8bb0_vtbl { FD_SLOTS_class_1463d8bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8bb0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d8bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d8bb0 { union { struct class_1463d8bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8bb0 
#ifdef __cplusplus
struct class_1463d6040 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8bb0) == 16, "");
#define s_14156d690_1 class_1463d8bb0
#define s_14156d5f0_32 class_146628a10

struct class_1463d6040;
struct class_1463d8bb0;


#ifdef __cplusplus
}
#endif
