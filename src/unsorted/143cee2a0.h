#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542900 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146542900_vtbl { FD_SLOTS_class_146542900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542900_vtbl) == 32, "");
#define FD_FIELDS_class_146542900 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146542900 { union { struct class_146542900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542900 
#ifdef __cplusplus
struct class_146542900 * ctor(); uint64_t vf2(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542900) == 16, "");

struct class_146542900;

struct class_146542900 *sub_143cee2a0(void);

#ifdef __cplusplus
}
#endif
