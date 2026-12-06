#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7180_vtbl { FD_SLOTS_class_1463d7180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7180_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7180 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d7180 { union { struct class_1463d7180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7180 
#ifdef __cplusplus
struct class_1463d7180 * ctor(); struct s_140001440_32 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7180) == 16, "");

struct class_1463d7180;

struct class_1463d7180 *sub_1431ba290(void);

#ifdef __cplusplus
}
#endif
