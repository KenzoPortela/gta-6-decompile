#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466746f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466746f0_vtbl { FD_SLOTS_class_1466746f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466746f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466746f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t _pad_0xb[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1466746f0 { union { struct class_1466746f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466746f0 
#ifdef __cplusplus
void vf2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466746f0) == 16, "");

struct class_1466746f0;

struct class_1466746f0 *sub_1426471e0(void);

#ifdef __cplusplus
}
#endif
