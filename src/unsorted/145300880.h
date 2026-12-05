#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145300880_0 s_14017dc30_0
#define s_145300d70_0 s_1447bd750_0
#define s_145300d70_32 s_140255650_32
#define s_145035cc0_3 s_14052ad00_0
#define s_1447bd750_0 s_140255650_32

struct s_145300aa0_32 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint8_t _pad_0x6[10];
    uint16_t f0x10_16;
    uint32_t f0x12_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145300aa0_32) == 22, "");

struct s_14052ad00_0;
struct s_14017dc30_0;
struct s_140255650_32;

extern const uint8_t g_14667bd40[];

struct s_145035cc0_3 *sub_145300880(struct s_145300880_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int32_t sub_145300a10(uint64_t a1, uint64_t a2, int32_t a3);
void sub_145300a50(void *a1, int32_t a2, int32_t a3, uint32_t a4, uint32_t a5);
int32_t sub_145300aa0(void *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5);
void sub_145300d70(struct s_145300d70_0 *a1, struct s_145300d70_0 *a2, uint64_t a3, int64_t a4);

#ifdef __cplusplus
}
#endif
