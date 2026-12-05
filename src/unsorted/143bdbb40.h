#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bdbf40_0 s_14125eaf0_40
#define s_143bdbfc0_0 s_14125eaf0_40
#define s_143bdc210_33 s_14125eaf0_40
#define s_143bdbb80_2 s_140005030_32
#define s_143bdbb80_32 s_14006e3c0_1
#define s_143bdbea0_0 s_143bdbb80_32
#define s_143bdbf40_1 s_143bdbb80_32
#define s_143bdbb80_33 s_14006e3c0_1
#define s_143bdbb80_34 s_14006e3c0_1
#define s_143bdbfc0_1 s_14001b020_1
#define s_143bdc210_2 s_140001550_33
#define s_143bdc210_32 s_14006e3c0_1
#define s_14125eaf0_40 s_14006e3c0_1

struct s_143bdbb80_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdbb80_1) == 16, "");

struct s_143bdbb80_1;
struct s_140005030_32;
struct s_14006e3c0_1;
struct s_14006e3c0_1;
struct s_14006e3c0_1;
struct s_14006e3c0_1;
struct s_14001b020_1;
struct s_140001550_33;

void sub_143bdbb40(void *a1, struct s_143bdbb80_2 *a2, void *a3, uint8_t a4, uint8_t a5);
void sub_143bdbb80(void *a1, struct s_143bdbb80_1 *a2, struct s_143bdbb80_2 *a3, uint8_t a4, uint8_t a5);
int8_t sub_143bdbea0(struct s_143bdbea0_0 *a1, void *a2);
int8_t sub_143bdbf40(struct s_143bdbf40_0 *a1, struct s_143bdbf40_1 *a2, void *a3);
uint64_t sub_143bdbfc0(struct s_143bdbfc0_0 *a1, struct s_143bdbfc0_1 *a2, void *a3);
void sub_143bdc140(void *a1, struct s_143bdbb80_2 *a2, void *a3, uint8_t a4, uint8_t a5);
void *sub_143bdc180(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5);
uint64_t sub_143bdc210(void *a1, void *a2, struct s_143bdc210_2 *a3, uint8_t a4);
void *sub_143bdc490(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
