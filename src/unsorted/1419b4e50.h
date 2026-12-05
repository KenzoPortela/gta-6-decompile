#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b4ec0_32 s_1409df7f0_0
#define s_1419b50f0_34 s_1409df7f0_0
#define s_1419b4ec0_0 s_1419b4e50_1
#define s_1419b50f0_1 s_1419b4e50_1
#define s_1419b50f0_32 s_140001550_32
#define s_1419b50f0_33 s_140001550_33

struct s_1419b4e50_1 {
    uint8_t _pad_0x0[638976];
    uint32_t f0x9c000_32;
    uint32_t f0x9c004_32;
    uint32_t f0x9c008_32;
    uint8_t _pad_0x9c00c[4];
    uint64_t f0x9c010_64;
    uint64_t f0x9c018_64;
    uint8_t _pad_0x9c020[8];
    uint32_t f0x9c028_32;
    uint32_t f0x9c02c_32;
    uint32_t f0x9c030_32;
    uint8_t _pad_0x9c034[4];
    uint64_t f0x9c038_64;
    uint64_t f0x9c040_64;
    uint8_t _pad_0x9c048[16640];
    uint32_t f0xa0148_32;
    uint32_t f0xa014c_32;
    uint32_t f0xa0150_32;
    uint8_t _pad_0xa0154[4];
    uint64_t f0xa0158_64;
    uint64_t f0xa0160_64;
    uint8_t _pad_0xa0168[8];
    uint32_t f0xa0170_32;
    uint32_t f0xa0174_32;
    uint32_t f0xa0178_32;
    uint8_t _pad_0xa017c[4];
    uint64_t f0xa0180_64;
    uint64_t f0xa0188_64;
    uint8_t _pad_0xa0190[16384];
    uint64_t f0xa4190_64;
    uint64_t f0xa4198_64;
    uint64_t f0xa41a0_64;
    uint8_t f0xa41a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4e50_1) == 672169, "");

struct s_1419b4e50_1;
struct s_1419b4e50_1;
struct s_1419b4e50_1;

extern uint32_t g_147bc7f94;
extern uint32_t g_147bc7f98;

int32_t sub_1419b4e50(void *a1, struct s_1419b4e50_1 *a2);
void sub_1419b4ec0(struct s_1419b4ec0_0 *a1);
int8_t sub_1419b50f0(void *a1, struct s_1419b50f0_1 *a2);

#ifdef __cplusplus
}
#endif
