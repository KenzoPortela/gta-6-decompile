#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7240_vtbl { FD_SLOTS_class_1463d7240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7240_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7240 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d7240 { union { struct class_1463d7240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7240 
#ifdef __cplusplus
struct class_1463d7240 * ctor(); void * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7240) == 24, "");

struct class_1463d7240;

extern const uint8_t g_1463d7240[];

struct class_1463d7240 *sub_1431ba030(void);
void sub_1431ba060(uint64_t a1, struct class_1463d7240 *a2);

#ifdef __cplusplus
}
#endif
