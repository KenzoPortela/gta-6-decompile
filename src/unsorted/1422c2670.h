#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a1a68 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a1a68_vtbl { FD_SLOTS_class_1461a1a68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1a68_vtbl) == 16, "");
#define FD_FIELDS_class_1461a1a68 \
    uint8_t _pad_0x8[432]; \
    uint64_t f0x1b8_64;
struct class_1461a1a68 { union { struct class_1461a1a68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a1a68 
#ifdef __cplusplus
struct class_146310470 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1a68) == 448, "");

struct class_1461a1a68;
struct class_146310470;

extern const uint8_t g_1461a16d0[];
extern const uint8_t g_1461a1a28[];
extern const uint8_t g_1461a1a38[];
extern const uint8_t g_1461a1a48[];
extern const uint8_t g_1461a1a58[];
extern const uint8_t g_1461a1a68[];


#ifdef __cplusplus
}
#endif
