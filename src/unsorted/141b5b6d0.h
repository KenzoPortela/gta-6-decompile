#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5b6d0_1 s_140a5c2e0_1
#define s_141b5b890_2 s_140a5c2e0_1
#define s_141b5b6d0_33 s_140bdbaf0_0
#define s_141b5ba50_0 s_140bdbaf0_0
#define s_141b5bbc0_0 s_140bdbaf0_0
#define s_141b5bd80_0 s_140bdbaf0_0
#define s_141b5bff0_0 s_140bdbaf0_0
#define s_141b5c260_0 s_140bdbaf0_0
#define s_141b5ba50_32 s_140bdbaf0_34
#define s_141b5bbc0_32 s_140bdbaf0_34
#define s_141b5bd80_32 s_140bdbaf0_34
#define s_141b5bff0_32 s_140bdbaf0_34
#define s_141b5c260_32 s_140bdbaf0_34
#define s_141b5ba50_33 s_140f59650_34
#define s_141b5bbc0_33 s_140f59650_34
#define s_141b5bd80_33 s_140f59650_34
#define s_141b5bff0_33 s_140f59650_34
#define s_141b5c260_33 s_140f59650_34
#define s_141b5b6d0_34 s_140007b80_0
#define s_141b5b6d0_35 s_140007b80_0
#define s_141b5b890_32 s_140007b80_0
#define s_141b5b890_33 s_1401850f0_32

struct s_141b5b6d0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[104];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5b6d0_32) == 185, "");
struct s_141b5b890_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5b890_1) == 16, "");

struct s_140a5c2e0_1;
struct s_141b5b890_1;
struct s_140a5c2e0_1;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_140bdbaf0_0;

uint64_t sub_141b5b6d0(void *a1, struct s_141b5b6d0_1 *a2, void *a3);
int8_t sub_141b5b860(struct s_141b5ba50_0 *a1);
int8_t sub_141b5b890(uint64_t a1, struct s_141b5b890_1 *a2, struct s_141b5b890_2 *a3);
void sub_141b5ba50(struct s_141b5ba50_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_141b5bbc0(struct s_141b5bbc0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_141b5bd80(struct s_141b5bd80_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_141b5bff0(struct s_141b5bff0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141b5c260(struct s_141b5c260_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
