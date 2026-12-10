#pragma once

enum class color
{
	White, Black
};
enum class pieceType
{
	Pawn, Knight, Bishop, Rook, Queen, King
};

struct piece
{
	color c;
	pieceType pt;
};

typedef bool castlingOptions;

enum castleRights { BQC, BKC, WQC, WKC };

enum asciiPieces { PAWN = 0, ROOK = 82, KNIGHT = 78, BISHOP = 66, QUEEN = 81, KING = 75 };

enum moveStatus { DUMMY = 0, RATTACK, AATTACK, CASTLEKING, CASTLEQUEEN, CHECK, MATE, RMOVE, AMOVE, RPAWNMOVE, APAWNMOVE, PROMO, EP };
