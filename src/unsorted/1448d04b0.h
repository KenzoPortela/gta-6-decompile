#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d04f0_32 s_140001550_32
#define s_1448d04f0_33 s_140003a10_33
#define s_1448d04f0_34 s_140003fc0_33

#define FD_SLOTS_class_14668e250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e250_vtbl { FD_SLOTS_class_14668e250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e250_vtbl) == 24, "");
#define FD_FIELDS_class_14668e250 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[1]; \
    uint32_t f0xc_32;
struct class_14668e250 { union { struct class_14668e250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e250 
#ifdef __cplusplus
struct class_14668e250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e250) == 16, "");

struct class_14668e250;

extern const uint8_t g_14668e250[];

struct class_14668e250 *sub_1448d04b0(void);
void sub_1448d04e0(uint64_t a1, struct class_14668e250 *a2);

#ifdef __cplusplus
}
#endif
