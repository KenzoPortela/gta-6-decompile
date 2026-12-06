#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146488470_vtbl { FD_SLOTS_class_146488470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488470_vtbl) == 64, "");
#define FD_FIELDS_class_146488470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146488470 { union { struct class_146488470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488470 
#ifdef __cplusplus
void vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488470) == 16, "");

struct class_146488470;

extern const uint8_t g_146488470[];

struct class_146488470 *sub_14203f350(void);

#ifdef __cplusplus
}
#endif
