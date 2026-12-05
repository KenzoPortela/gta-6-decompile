#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14409c0c0_1 s_14409c0c0_0
#define s_14409c160_32 s_140108a20_32

struct s_14409c0c0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14409c0c0_0) == 40, "");

struct class_1465a37b0;
struct s_14409c0c0_0;
struct s_14409c0c0_0;

extern const uint8_t g_1465a37b0[];

int8_t sub_14409c0c0(struct s_14409c0c0_0 *a1, struct s_14409c0c0_1 *a2);

#ifdef __cplusplus
}
#endif
