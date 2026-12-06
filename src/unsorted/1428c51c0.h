#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd988 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd988_vtbl { FD_SLOTS_class_1462fd988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd988_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd988 \
    uint8_t _pad_0x8[14]; \
    uint64_t f0x16_64; \
    uint8_t _pad_0x1e[2];
struct class_1462fd988 { union { struct class_1462fd988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd988 
#ifdef __cplusplus
struct class_1462fd988 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd988) == 32, "");

struct class_1462fd988;

extern const uint8_t g_1462fd988[];

struct class_1462fd988 *sub_1428c51c0(void);
void sub_1428c51f0(uint64_t a1, struct class_1462fd988 *a2);

#ifdef __cplusplus
}
#endif
