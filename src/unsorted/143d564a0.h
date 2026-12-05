#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146546380 \
    fn_t vf0_deleting_dtor;
struct class_146546380_vtbl { FD_SLOTS_class_146546380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546380_vtbl) == 8, "");
#define FD_FIELDS_class_146546380 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[40]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[280]; \
    uint64_t f0x180_64;  \
    uint8_t _pad_0x188[40]; \
    uint64_t f0x1b0_64;
struct class_146546380 { union { struct class_146546380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546380 
#ifdef __cplusplus
struct class_146546380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546380) == 440, "");

struct class_146546380;


#ifdef __cplusplus
}
#endif
