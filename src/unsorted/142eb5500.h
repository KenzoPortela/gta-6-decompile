#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397520 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146397520_vtbl { FD_SLOTS_class_146397520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397520_vtbl) == 48, "");
#define FD_FIELDS_class_146397520 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146397520 { union { struct class_146397520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397520 
#ifdef __cplusplus
void vf4(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397520) == 32, "");

struct class_146397520;

extern const uint8_t g_146397520[];

void sub_142eb5500(uint64_t a1, struct class_146397520 *a2);

#ifdef __cplusplus
}
#endif
