#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630a918 \
    fn_t vf0; \
    fn_t vf1;
struct class_14630a918_vtbl { FD_SLOTS_class_14630a918 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a918_vtbl) == 16, "");
#define FD_FIELDS_class_14630a918 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[6]; \
            uint64_t f0xe_64; \
        }; \
    };
struct class_14630a918 { union { struct class_14630a918_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a918 
#ifdef __cplusplus
struct class_14630a918 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a918) == 24, "");

struct class_14630a918;

extern const uint8_t g_14630a918[];

struct class_14630a918 *sub_142992bc0(void);
void sub_142992bf0(uint64_t a1, struct class_14630a918 *a2);

#ifdef __cplusplus
}
#endif
