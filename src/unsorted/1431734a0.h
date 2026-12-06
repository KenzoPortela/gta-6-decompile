#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_1463d0a80_vtbl { FD_SLOTS_class_1463d0a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a80_vtbl) == 40, "");
#define FD_SLOTS_class_1463d0b10 FD_SLOTS_class_1463d0a80
struct class_1463d0b10_vtbl { FD_SLOTS_class_1463d0b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b10_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d0a80 { union { struct class_1463d0a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0a80 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_1463d0a80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a80) == 16, "");
#define FD_FIELDS_class_1463d0b10 FD_FIELDS_class_1463d0a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d0b10 { union { struct class_1463d0b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0b10 
#ifdef __cplusplus
int8_t vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4); struct class_1463d0b10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b10) == 24, "");

struct class_1463d0b10;

extern const uint8_t g_1463d0b10[];

struct class_1463d0b10 *sub_1431734a0(void);
void sub_1431734d0(uint64_t a1, struct class_1463d0b10 *a2);

#ifdef __cplusplus
}
#endif
