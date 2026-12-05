#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484b10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146484b10_vtbl { FD_SLOTS_class_146484b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484b10_vtbl) == 72, "");
#define FD_FIELDS_class_146484b10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146484b10 { union { struct class_146484b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484b10 
#ifdef __cplusplus
struct class_146484b10 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484b10) == 16, "");

struct class_146484b10;

extern const uint8_t g_146484b10[];


#ifdef __cplusplus
}
#endif
