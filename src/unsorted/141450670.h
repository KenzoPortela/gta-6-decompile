#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141450670_34 s_14010ab40_32
#define s_141450670_35 s_14010ab40_32
#define s_141450670_0 s_14036ec40_0
#define s_141450670_32 s_14039dc10_41
#define s_141450670_33 s_14001de10_33

struct s_141450670_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450670_1) == 15160, "");

struct class_146697c50;
struct class_146699e40;

extern const uint8_t g_14676ec00[];

__regs_t sub_141450670(struct class_146697c50 *a1, struct class_146699e40 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
