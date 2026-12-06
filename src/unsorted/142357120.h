#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b2580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461b2580_vtbl { FD_SLOTS_class_1461b2580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2580_vtbl) == 80, "");
#define FD_FIELDS_class_1461b2580 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1461b2580 { union { struct class_1461b2580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2580 
#ifdef __cplusplus
struct class_1461b2580 * ctor(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2580) == 16, "");

struct class_1461b2580;

extern const uint8_t g_1461b2580[];

struct class_1461b2580 *sub_142357120(void);
void sub_142357150(uint64_t a1, struct class_1461b2580 *a2);

#ifdef __cplusplus
}
#endif
