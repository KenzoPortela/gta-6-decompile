#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563040 \
    fn_t vf0_deleting_dtor;
struct class_146563040_vtbl { FD_SLOTS_class_146563040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563040_vtbl) == 8, "");
#define FD_FIELDS_class_146563040 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[40]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[1176]; \
            uint64_t f0x500_64;  \
            uint8_t _pad_0x508[40]; \
            uint64_t f0x530_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint32_t f0x64_32; \
            uint8_t _pad1_0x68[1228]; \
            uint32_t f0x534_32; \
        }; \
    };
struct class_146563040 { union { struct class_146563040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563040 
#ifdef __cplusplus
struct class_146563040 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563040) == 1336, "");

struct class_146563040;


#ifdef __cplusplus
}
#endif
