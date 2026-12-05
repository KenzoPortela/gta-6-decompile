#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d2580 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d2580_vtbl { FD_SLOTS_class_1465d2580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2580_vtbl) == 72, "");
#define FD_FIELDS_class_1465d2580 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465d2580 { union { struct class_1465d2580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2580 
#ifdef __cplusplus
struct class_1465d2580 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2580) == 32, "");

struct class_1465d2580;

extern const uint8_t g_1465d2580[];

void sub_144330710(uint64_t a1, struct class_1465d2580 *a2);

#ifdef __cplusplus
}
#endif
