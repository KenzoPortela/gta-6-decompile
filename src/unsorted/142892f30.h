#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbaf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbaf0_vtbl { FD_SLOTS_class_1462fbaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbaf0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbaf0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[19]; \
    uint32_t f0x1c_32;
struct class_1462fbaf0 { union { struct class_1462fbaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbaf0 
#ifdef __cplusplus
int32_t sub_1432380e0(); int32_t sub_1441f9d00(); int32_t vf1(); int32_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbaf0) == 32, "");

struct class_1462fbaf0;

extern const uint8_t g_1462fbaf0[];

struct class_1462fbaf0 *sub_142892f30(void);

#ifdef __cplusplus
}
#endif
