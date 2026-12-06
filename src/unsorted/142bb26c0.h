#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d430 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633d430_vtbl { FD_SLOTS_class_14633d430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d430_vtbl) == 32, "");
#define FD_FIELDS_class_14633d430 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633d430 { union { struct class_14633d430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d430 
#ifdef __cplusplus
int32_t vf2(struct s_1400716e0_0 *a2); void vf1(struct s_1400716e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d430) == 24, "");

struct class_14633d430;

extern const uint8_t g_14633d430[];

struct class_14633d430 *sub_142bb26c0(void);
void sub_142bb26f0(uint64_t a1, struct class_14633d430 *a2);

#ifdef __cplusplus
}
#endif
