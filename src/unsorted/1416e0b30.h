#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146680200 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall;
struct class_146680200_vtbl { FD_SLOTS_class_146680200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680200_vtbl) == 88, "");
#define FD_FIELDS_class_146680200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146680200 { union { struct class_146680200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680200 
#ifdef __cplusplus
struct class_146680200 * ctor(uint8_t a2); struct class_146680200 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146680200) == 16, "");

struct class_146680260;
struct class_1466802c0;

extern const uint8_t g_146680260[];
extern const uint8_t g_1466802c0[];

void sub_1416e0b30(uint64_t a1, struct class_1466802c0 *a2);
struct class_146680260 *sub_1416e0b40(void *a1, struct class_146680260 *a2);

#ifdef __cplusplus
}
#endif
