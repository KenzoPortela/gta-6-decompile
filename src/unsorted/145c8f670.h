#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8f6d0_0 s_142216d90_0
#define s_145c8f7f0_0 s_1441eb570_32
#define s_145c8f6d0_32 s_142216db0_35

struct s_145c8f7f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8f7f0_32) == 16, "");

struct s_142216d90_0;
struct s_1441eb570_32;

extern uint64_t g_149a43668;
extern uint64_t g_149a43670;
extern uint64_t g_149a43678;
extern uint32_t g_149a436b0;
extern uint64_t g_149a436b8;
extern uint8_t g_149a436c0;

int32_t sub_145c8f670(void);
int32_t sub_145c8f6d0(struct s_145c8f6d0_0 *a1, void *a2);
int32_t sub_145c8f7f0(struct s_145c8f7f0_0 *a1);

#ifdef __cplusplus
}
#endif
