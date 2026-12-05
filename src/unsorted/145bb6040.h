#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb6090_0 s_1400016d0_33
#define s_145bb6090_32 s_140081a30_32
#define s_145bb6090_34 s_1400019e0_34
#define s_145bb6090_35 s_142f47340_35
#define s_145bb6090_36 s_140081520_33

struct s_145bb6090_33 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[34728];
    uint32_t f0xb224_32;
    uint8_t _pad_0xb228[26];
    uint8_t f0xb242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb6090_33) == 45635, "");
#define s_145bb6090_1 class_1462e6510

struct class_1464ff8f0;
struct s_14004dc20_0;
struct s_1400016d0_33;
#define s_145bb6090_1 class_1462e6510
struct class_1462e6510;

int32_t sub_145bb6090(struct s_145bb6090_0 *a1, struct s_145bb6090_1 *a2);

#ifdef __cplusplus
}
#endif
