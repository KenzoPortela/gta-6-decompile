#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14646ced0 \
    fn_t vf0_deleting_dtor;
struct class_14646ced0_vtbl { FD_SLOTS_class_14646ced0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646ced0_vtbl) == 8, "");
#define FD_FIELDS_class_14646ced0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[9248]; \
            uint64_t f0x2428_64;  \
            uint8_t _pad_0x2430[2]; \
            uint16_t f0x2432_16; \
            uint8_t _pad_0x2434[12]; \
            uint64_t f0x2440_64; \
            uint8_t _pad_0x2448[2]; \
            uint16_t f0x244a_16; \
            uint8_t _pad_0x244c[10564]; \
            uint64_t f0x4d90_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[19852]; \
            uint32_t f0x4d94_32; \
        }; \
    };
struct class_14646ced0 { union { struct class_14646ced0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646ced0 
#ifdef __cplusplus
struct class_14646ced0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646ced0) == 19864, "");

struct class_14646ced0;


#ifdef __cplusplus
}
#endif
