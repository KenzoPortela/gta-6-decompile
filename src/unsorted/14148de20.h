#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14148e180_0 s_140a5d040_0
#define s_14148e340_2 s_140a5d040_0
#define s_14148de20_2 s_14148cf00_2
#define s_14148de20_32 s_140001550_32
#define s_14148de20_33 s_140001550_33
#define s_14148de20_34 s_140007210_32
#define s_14148de20_35 s_140003a10_33
#define s_14148de20_36 s_140007de0_32
#define s_14148de20_37 s_140007de0_32
#define s_14148de20_38 s_140007210_32
#define s_14148e130_0 s_140095400_0
#define s_14148e180_32 s_1400019e0_34
#define s_14148e250_0 s_140145b90_0
#define s_14148e340_32 s_1400019e0_34
#define s_14148e460_0 s_14011cb40_33
#define s_1431a34b0_2 s_140997150_36

struct s_14148de20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148de20_0) == 16, "");
struct s_14148e340_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e340_0) == 80, "");

struct s_14148de20_0;
struct s_14148cf00_2;
struct s_140095400_0;
struct s_140a5d040_0;
struct s_140145b90_0;
struct s_14148e340_0;
struct s_140a5d040_0;
struct s_14011cb40_33;
struct s_140997150_36;

extern uint32_t g_14aaf3fa8;
extern uint32_t g_14aaf3fac;

void sub_14148de20(struct s_14148de20_0 *a1, uint64_t a2, struct s_14148de20_2 *a3);
void sub_14148e130(struct s_14148e130_0 *a1);
struct s_14148e180_0 *sub_14148e180(struct s_14148e180_0 *a1, uint64_t a2, struct s_1431a34b0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7);
void sub_14148e250(struct s_14148e250_0 *a1, uint32_t a2, uint32_t a3);
struct s_14148e340_0 *sub_14148e340(struct s_14148e340_0 *a1, uint32_t a2, struct s_14148e340_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
void sub_14148e460(struct s_14148e460_0 *a1, struct s_14148e460_0 *a2, int64_t a3);

#ifdef __cplusplus
}
#endif
