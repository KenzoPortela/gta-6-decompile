#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_14633fa80 \
    uint8_t _pad_0x8[11]; \
    uint8_t f0x13_8;
struct class_14633fa80 { union { struct class_14633fa80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fa80 
#ifdef __cplusplus
struct class_14633fa80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fa80) == 20, "");

struct class_146340920;

extern const uint8_t g_146340920[];

struct class_146340920 *sub_14172f710(void);

#ifdef __cplusplus
}
#endif
