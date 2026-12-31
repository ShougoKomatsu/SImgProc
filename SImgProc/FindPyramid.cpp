#include "stdafx.h"

#include "ImgProc.h"

BOOL CreatePyramid(ImgRGB* img, ImgRGB* imgPyram)
{
	imgPyram->Set((img->iWidth+1)/2, (img->iHeight+1)/2, img->iChannel);
	switch(img->iChannel)
	{
	case CHANNEL_1_8:
		{
			for(int r = 0; r<imgPyram->iHeight; r++)
			{
				for(int c=0; c<imgPyram->iWidth; c++)
				{
					int iCount=0;
					int iSum = int(img->byImg[(2*r + 0)*img->iWidth + (2*c+0)]);
					iCount++;
					if ((2*c+1)<img->iWidth)
					{
						iSum += int(img->byImg[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iCount++;
					}
					if ((2*r+1)<img->iHeight)
					{
						iSum += int(img->byImg[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iCount++;
						if ((2*c+1)<img->iWidth)
						{
							iSum += int(img->byImg[(2*r + 1)*img->iWidth + (2*c+1)]);
							iCount++;
						}
					}
					imgPyram->byImg[r*imgPyram->iWidth + c] = CAP_BYTE(iSum/iCount);
				}
			}
			return TRUE;
		}
	case CHANNEL_3_8RGB:
		{
			for(int r = 0; r<imgPyram->iHeight; r++)
			{
				for(int c=0; c<imgPyram->iWidth; c++)
				{
					int iCount=0;
					int iSumR = int(img->byImgR[(2*r + 0)*img->iWidth + (2*c+0)]);
					int iSumG = int(img->byImgG[(2*r + 0)*img->iWidth + (2*c+0)]);
					int iSumB = int(img->byImgB[(2*r + 0)*img->iWidth + (2*c+0)]);
					iCount++;
					if ((2*c+1)<img->iWidth)
					{
						iSumR += int(img->byImgR[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iSumG += int(img->byImgG[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iSumB += int(img->byImgB[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iCount++;
					}
					if ((2*r+1)<img->iHeight)
					{
						iSumR += int(img->byImgR[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iSumG += int(img->byImgG[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iSumB += int(img->byImgB[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iCount++;
						if ((2*c+1)<img->iWidth)
						{
							iSumR += int(img->byImgR[(2*r + 1)*img->iWidth + (2*c+1)]);
							iSumG += int(img->byImgG[(2*r + 1)*img->iWidth + (2*c+1)]);
							iSumB += int(img->byImgB[(2*r + 1)*img->iWidth + (2*c+1)]);
							iCount++;
						}
					}
					imgPyram->byImgR[r*imgPyram->iWidth + c] = CAP_BYTE(iSumR/iCount);
					imgPyram->byImgG[r*imgPyram->iWidth + c] = CAP_BYTE(iSumG/iCount);
					imgPyram->byImgB[r*imgPyram->iWidth + c] = CAP_BYTE(iSumB/iCount);
				}
			}
			return TRUE;
		}
	case CHANNEL_4_8RGBA:
		{
			for(int r = 0; r<imgPyram->iHeight; r++)
			{
				for(int c=0; c<imgPyram->iWidth; c++)
				{
					int iCount=0;
					int iSumR = int(img->byImgR[(2*r + 0)*img->iWidth + (2*c+0)]);
					int iSumG = int(img->byImgG[(2*r + 0)*img->iWidth + (2*c+0)]);
					int iSumB = int(img->byImgB[(2*r + 0)*img->iWidth + (2*c+0)]);
					int iSumA = int(img->byImgA[(2*r + 0)*img->iWidth + (2*c+0)]);
					iCount++;
					if ((2*c+1)<img->iWidth)
					{
						iSumR += int(img->byImgR[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iSumG += int(img->byImgG[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iSumB += int(img->byImgB[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iSumA += int(img->byImgA[(2*r + 0)*img->iWidth + (2*c+1)]); 
						iCount++;
					}
					if ((2*r+1)<img->iHeight)
					{
						iSumR += int(img->byImgR[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iSumG += int(img->byImgG[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iSumB += int(img->byImgB[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iSumA += int(img->byImgA[(2*r + 1)*img->iWidth + (2*c+0)]); 
						iCount++;
						if ((2*c+1)<img->iWidth)
						{
							iSumR += int(img->byImgR[(2*r + 1)*img->iWidth + (2*c+1)]);
							iSumG += int(img->byImgG[(2*r + 1)*img->iWidth + (2*c+1)]);
							iSumB += int(img->byImgB[(2*r + 1)*img->iWidth + (2*c+1)]);
							iSumA += int(img->byImgA[(2*r + 1)*img->iWidth + (2*c+1)]);
							iCount++;
						}
					}
					imgPyram->byImgR[r*imgPyram->iWidth + c] = CAP_BYTE(iSumR/iCount);
					imgPyram->byImgG[r*imgPyram->iWidth + c] = CAP_BYTE(iSumG/iCount);
					imgPyram->byImgB[r*imgPyram->iWidth + c] = CAP_BYTE(iSumB/iCount);
					imgPyram->byImgA[r*imgPyram->iWidth + c] = CAP_BYTE(iSumA/iCount);
				}
			}
			return TRUE;
		}
	}

	return TRUE;
}
inline BOOL SumRDirection
	(
	BYTE* byTargetCropped, int iImgTargetCroppedW,
	BYTE* byModel, int iModelW, int iModelH, 
	UINT* uiMap, int iMapW, int iMapR, int iMapC, 
	int c, 
	BYTE* byMinOfEachCTarget, 
	BYTE* byMaxOfEachCTarget, 
	UINT* uiSumOfEachCTarget,
	BYTE* byMinOfEachCModel, 
	BYTE* byMaxOfEachCModel,
	UINT* uiSumOfEachCModel)
{
	if(byMaxOfEachCTarget[c] < byMinOfEachCModel[c])
	{
		uiMap[iMapR*iMapW+iMapC]+=uiSumOfEachCModel[c] - uiSumOfEachCTarget[c];
		return TRUE;
	}
	if(byMinOfEachCTarget[c] > byMaxOfEachCModel[c])
	{
		uiMap[iMapR*iMapW+iMapC]+=uiSumOfEachCTarget[c] - uiSumOfEachCModel[c];
		return TRUE;
	}

	for(int r=0; r<iModelH; r++)
	{
		uiMap[iMapR*iMapW+iMapC]+=bySubAbs(byTargetCropped[r*iImgTargetCroppedW+c+iMapC] , (byModel[r*iModelW+c]));
	}

	return TRUE;
}

BOOL UpdateVerticalInformation(BYTE* byDataR, BYTE* byDataG, BYTE* byDataB, int r, BYTE* byMinOfEachCTargetR, BYTE* byMaxOfEachCTargetR, UINT* uiSumOfEachCTargetR, BYTE* byMinOfEachCTargetG, BYTE* byMaxOfEachCTargetG, UINT* uiSumOfEachCTargetG,
	BYTE* byMinOfEachCTargetB, BYTE* byMaxOfEachCTargetB, UINT* uiSumOfEachCTargetB, int iCropW, int iModelHeight)
{
	for(int c=0; c<iCropW; c++)
	{
		uiSumOfEachCTargetR[c]+=byDataR[iModelHeight*iCropW+c];
		uiSumOfEachCTargetG[c]+=byDataG[r*iCropW+c];
		uiSumOfEachCTargetB[c]+=byDataB[r*iCropW+c];
	}
	for(int c=0; c<iCropW; c++)
	{
		for(int r=0; r<iModelHeight; r++)
		{
			if(byMinOfEachCTargetR[c]<byDataR[r*iCropW+c]){byMinOfEachCTargetR[c]=byDataR[r*iCropW+c];}
			if(byMinOfEachCTargetG[c]<byDataG[r*iCropW+c]){byMinOfEachCTargetG[c]=byDataG[r*iCropW+c];}
			if(byMinOfEachCTargetB[c]<byDataB[r*iCropW+c]){byMinOfEachCTargetB[c]=byDataB[r*iCropW+c];}

			if(byMaxOfEachCTargetR[c]>byDataR[r*iCropW+c]){byMaxOfEachCTargetR[c]=byDataR[r*iCropW+c];}
			if(byMaxOfEachCTargetG[c]>byDataG[r*iCropW+c]){byMaxOfEachCTargetG[c]=byDataG[r*iCropW+c];}
			if(byMaxOfEachCTargetB[c]>byDataB[r*iCropW+c]){byMaxOfEachCTargetB[c]=byDataB[r*iCropW+c];}

		}

	}
	return TRUE;
}

BOOL FindModelFast(ImgRGB* imgTarget, ImgRGB* imgModel, int iR0, int iC0, int iR1, int iC1, int* iFoundR, int* iFoundC)
{
	int iModelHeight;
	int iModelWidth;

	if(imgTarget == NULL){return FALSE;}
	if(imgModel == NULL){return FALSE;}


	iModelHeight = imgModel->iHeight;
	iModelWidth = imgModel->iWidth;

	UINT* uiMap;
	int iMapW;
	int iMapH;
	iMapW=(iC1-iC0+1)-imgModel->iWidth+1;
	iMapH=(iR1-iR0+1)-imgModel->iHeight+1;
	if(iMapW<=0){return FALSE;}
	if(iMapH<=0){return FALSE;}
	uiMap = new UINT[iMapW*iMapH];
	int iR1Local;
	int iC1Local;

	iR1Local = iR1;
	iC1Local = iC1;

	if(iR1Local>=imgTarget->iHeight){iR1Local = imgTarget->iHeight-1;}
	if(iC1Local>=imgTarget->iWidth){iC1Local = imgTarget->iWidth-1;}
	int iCropH;
	int iCropW;
	iCropH=iR1Local-iR0+1;
	iCropW=iC1Local-iC0+1;
	int iScanHeight;
	int iScanWidth;
	iScanHeight = iR1Local-iR0-iModelHeight + 2;
	iScanWidth = iC1Local-iC0-iModelWidth + 2;

	if(iScanHeight<=0){return FALSE;}
	if(iScanWidth<=0){return FALSE;}

	BOOL bFound;
	int iREnd, iCEnd;

	iREnd = iR0+iScanHeight;
	iCEnd = iC0+iScanWidth;

	int iPtrTarget;
	int iPtrModel;

	memset(uiMap,0,iMapW*iMapH);
	BYTE* byDataR;
	BYTE* byDataG;
	BYTE* byDataB;

	BYTE* byMaxOfEachCModelR;
	BYTE* byMinOfEachCModelR;
	UINT* uiSumOfEachCModelR;
	BYTE* byMaxOfEachCModelG;
	BYTE* byMinOfEachCModelG;
	UINT* uiSumOfEachCModelG;
	BYTE* byMaxOfEachCModelB;
	BYTE* byMinOfEachCModelB;
	UINT* uiSumOfEachCModelB;

	BYTE* byMaxOfEachCTargetR;
	BYTE* byMinOfEachCTargetR;
	UINT* uiSumOfEachCTargetR;
	BYTE* byMaxOfEachCTargetG;
	BYTE* byMinOfEachCTargetG;
	UINT* uiSumOfEachCTargetG;
	BYTE* byMaxOfEachCTargetB;
	BYTE* byMinOfEachCTargetB;
	UINT* uiSumOfEachCTargetB;

	byDataR = new BYTE[iCropH*iCropW];
	byDataG = new BYTE[iCropH*iCropW];
	byDataB = new BYTE[iCropH*iCropW];

	byMaxOfEachCModelR = new BYTE[iModelWidth];
	byMinOfEachCModelR = new BYTE[iModelWidth];
	uiSumOfEachCModelR = new UINT[iModelWidth];
	byMaxOfEachCModelG = new BYTE[iModelWidth];
	byMinOfEachCModelG = new BYTE[iModelWidth];
	uiSumOfEachCModelG = new UINT[iModelWidth];
	byMaxOfEachCModelB = new BYTE[iModelWidth];
	byMinOfEachCModelB = new BYTE[iModelWidth];
	uiSumOfEachCModelB = new UINT[iModelWidth];

	byMaxOfEachCTargetR = new BYTE[iCropW];
	byMinOfEachCTargetR = new BYTE[iCropW];
	uiSumOfEachCTargetR = new UINT[iCropW];
	byMaxOfEachCTargetG = new BYTE[iCropW];
	byMinOfEachCTargetG = new BYTE[iCropW];
	uiSumOfEachCTargetG = new UINT[iCropW];
	byMaxOfEachCTargetB = new BYTE[iCropW];
	byMinOfEachCTargetB = new BYTE[iCropW];
	uiSumOfEachCTargetB = new UINT[iCropW];

	for(int r=0;r<iCropH; r++)
	{
		int iTargetR=iR0+r;
		for(int c=0; c<iCropW; c++)
		{
			int iTargetC=iC0+c;
			byDataR[r*iCropW+c] = imgTarget->byImg[3*(iTargetR*imgTarget->iWidth+(iTargetC))+2];
			byDataG[r*iCropW+c] = imgTarget->byImg[3*(iTargetR*imgTarget->iWidth+(iTargetC))+1];
			byDataB[r*iCropW+c] = imgTarget->byImg[3*(iTargetR*imgTarget->iWidth+(iTargetC))+0];

		}
	}

	if((imgTarget->iChannel==CHANNEL_1_24BGR) && (imgModel->iChannel == CHANNEL_3_8RGB))
	{
		for(int c=0; c<iModelWidth; c++)
		{
			byMinOfEachCModelR[c]=255;
			byMaxOfEachCModelR[c]=0;
			uiSumOfEachCModelR[c]=0;
			byMinOfEachCModelG[c]=255;
			byMaxOfEachCModelG[c]=0;
			uiSumOfEachCModelG[c]=0;
			byMinOfEachCModelB[c]=255;
			byMaxOfEachCModelB[c]=0;
			uiSumOfEachCModelB[c]=0;
			for(int r=0; r<iModelHeight; r++)
			{
				if(byMinOfEachCModelR[c]<imgModel->byImgR[r*iModelWidth+c]){byMinOfEachCModelR[c]=imgModel->byImgR[r*iModelWidth+c];}
				if(byMinOfEachCModelG[c]<imgModel->byImgG[r*iModelWidth+c]){byMinOfEachCModelG[c]=imgModel->byImgG[r*iModelWidth+c];}
				if(byMinOfEachCModelB[c]<imgModel->byImgB[r*iModelWidth+c]){byMinOfEachCModelB[c]=imgModel->byImgB[r*iModelWidth+c];}

				if(byMaxOfEachCModelR[c]>imgModel->byImgR[r*iModelWidth+c]){byMaxOfEachCModelR[c]=imgModel->byImgR[r*iModelWidth+c];}
				if(byMaxOfEachCModelG[c]>imgModel->byImgG[r*iModelWidth+c]){byMaxOfEachCModelG[c]=imgModel->byImgG[r*iModelWidth+c];}
				if(byMaxOfEachCModelB[c]>imgModel->byImgB[r*iModelWidth+c]){byMaxOfEachCModelB[c]=imgModel->byImgB[r*iModelWidth+c];}

				uiSumOfEachCModelR[c]+=imgModel->byImgR[r*iModelWidth+c];
				uiSumOfEachCModelG[c]+=imgModel->byImgG[r*iModelWidth+c];
				uiSumOfEachCModelB[c]+=imgModel->byImgB[r*iModelWidth+c];
			}
		}

		for(int c=0; c<iCropW; c++)
		{
			byMinOfEachCTargetR[c]=255;
			byMaxOfEachCTargetR[c]=0;
			uiSumOfEachCTargetR[c]=0;
			byMinOfEachCTargetG[c]=255;
			byMaxOfEachCTargetG[c]=0;
			uiSumOfEachCTargetG[c]=0;
			byMinOfEachCTargetB[c]=255;
			byMaxOfEachCTargetB[c]=0;
			uiSumOfEachCTargetB[c]=0;
			for(int r=0; r<iModelHeight; r++)
			{
				if(byMinOfEachCTargetR[c]<byDataR[r*iCropW+c]){byMinOfEachCTargetR[c]=byDataR[r*iCropW+c];}
				if(byMinOfEachCTargetG[c]<byDataG[r*iCropW+c]){byMinOfEachCTargetG[c]=byDataG[r*iCropW+c];}
				if(byMinOfEachCTargetB[c]<byDataB[r*iCropW+c]){byMinOfEachCTargetB[c]=byDataB[r*iCropW+c];}

				if(byMaxOfEachCTargetR[c]>byDataR[r*iCropW+c]){byMaxOfEachCTargetR[c]=byDataR[r*iCropW+c];}
				if(byMaxOfEachCTargetG[c]>byDataG[r*iCropW+c]){byMaxOfEachCTargetG[c]=byDataG[r*iCropW+c];}
				if(byMaxOfEachCTargetB[c]>byDataB[r*iCropW+c]){byMaxOfEachCTargetB[c]=byDataB[r*iCropW+c];}

				uiSumOfEachCTargetR[c]+=byDataR[r*iCropW+c];
				uiSumOfEachCTargetG[c]+=byDataG[r*iCropW+c];
				uiSumOfEachCTargetB[c]+=byDataB[r*iCropW+c];
			}
		}

		int iMapR=0;
		for(int iMapC=0; iMapC<iMapW; iMapC++)
		{
			for(int c=0; c<iModelWidth; c++)
			{
				SumRDirection(
					byDataR, iCropW,  
					imgModel->byImgR, imgModel->iWidth, imgModel->iHeight,
					uiMap, iMapW, iMapR, iMapC,
					c,
					byMinOfEachCTargetR, 
					byMaxOfEachCTargetR, 
					uiSumOfEachCTargetR,
					byMinOfEachCModelR, 
					byMaxOfEachCModelR,
					uiSumOfEachCModelR);

				SumRDirection(
					byDataG, iCropW,  
					imgModel->byImgG, imgModel->iWidth, imgModel->iHeight,
					uiMap, iMapW, iMapR, iMapC,
					c,
					byMinOfEachCTargetG, 
					byMaxOfEachCTargetG, 
					uiSumOfEachCTargetG,
					byMinOfEachCModelG, 
					byMaxOfEachCModelG,
					uiSumOfEachCModelG);

				SumRDirection(
					byDataB, iCropW,  
					imgModel->byImgB, imgModel->iWidth, imgModel->iHeight,
					uiMap, iMapW, iMapR, iMapC,
					c,
					byMinOfEachCTargetB, 
					byMaxOfEachCTargetB, 
					uiSumOfEachCTargetB,
					byMinOfEachCModelB, 
					byMaxOfEachCModelB,
					uiSumOfEachCModelB);
			}
		}


		for(int iMapR=0; iMapR<iMapH; iMapR++)
		{
			for(int iMapC=0; iMapC<iMapW; iMapC++)
			{

				int iTargetR=iR0+iMapR;
				int iTargetC=iC0+iMapC;
				for(int r=0; r<iModelHeight; r++)
				{
					for(int c=0; c<iModelWidth; c++)
					{
						if(iTargetR + r>=imgTarget->iHeight){uiMap[iMapR*iMapW+iMapC]+=255*3;break;}
						if(iTargetC + c>=imgTarget->iWidth){uiMap[iMapR*iMapW+iMapC]+=255*3;break;}
						iPtrTarget = 3*((iTargetR + r)*imgTarget->iWidth+(iTargetC+c));
						iPtrModel = (r)*imgModel->iWidth+(c);

						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTarget->byImgR[iPtrTarget + 0] , (imgModel->byImgB[iPtrModel]));
						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTarget->byImgR[iPtrTarget + 1] , (imgModel->byImgG[iPtrModel]));
						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTarget->byImgR[iPtrTarget + 2] , (imgModel->byImgR[iPtrModel]));

					}
				}
			}
		}
		UINT iScoreMin;
		iScoreMin=UINT_MAX;
		int iMaxR;
		int iMaxC;


		iMaxR=-1;
		iMaxC=-1;
		for(int iMapR=0; iMapR<iMapH; iMapR++)
		{
			for(int iMapC=0; iMapC<iMapW; iMapC++)
			{
				if(uiMap[iMapR*iMapW+iMapC]<iScoreMin){iScoreMin=uiMap[iMapR*iMapW+iMapC]; iMaxR=iMapR; iMaxC=iMapC;}

			}
		}
		(*iFoundR)=iMaxR+iR0;
		(*iFoundC)=iMaxC+iC0;
		return TRUE;
	}
	return FALSE;
}
BOOL FindModel2(ImgRGB* imgTarget, ImgRGB* imgModel, int iR0, int iC0, int iR1, int iC1, int* iFoundR, int* iFoundC)
{
	int iModelHeight;
	int iModelWidth;

	if(imgTarget == NULL){return FALSE;}
	if(imgModel == NULL){return FALSE;}


	iModelHeight = imgModel->iHeight;
	iModelWidth = imgModel->iWidth;



	if(
		((imgTarget->iHeight>128) || (imgTarget->iWidth>128))
		&&(imgTarget->iHeight>64)
		&&(imgTarget->iWidth>64)
		&&(imgModel->iHeight>16)
		&&(imgModel->iWidth>16)
		)

	{
		ImgRGB imgTargetCropped;
		ImgRGB imgTargetPylam;
		ImgRGB imgModelPylam;
		CropImage(imgTarget, &imgTargetCropped,iR0, iC0, iR1, iC1);
		CreatePyramid(&imgTargetCropped, &imgTargetPylam);
		CreatePyramid(imgModel, &imgModelPylam);
		BOOL bRet;
		int iFoundR0, iFoundC0, iFoundR1, iFoundC1;
		//		bRet = FindModel2(&imgTargetPylam, &imgModelPylam, 0, 0, imgTargetPylam.iHeight-1, imgTargetPylam.iWidth-1, &iFoundR0, &iFoundC0, &iFoundR1, &iFoundC1);
		if(bRet != TRUE){return FALSE;}
	}
	else
	{
		int iFoundR, iFoundC;
		BOOL bRet;
		//		bRet = FindModel(&imgTarget, imgModel, iR0, iC0, iR1, iC1,&iFoundR, &iFoundC);
		if(bRet != TRUE){return FALSE;}
	}
	return TRUE;
}

BOOL FindModelPyramid(ImgRGB* imgTarget, ImgRGB* imgModel, int iR0, int iC0, int iR1, int iC1, double dThreshPercent, int* iFoundR0, int* iFoundC0, int* iFoundR1, int* iFoundC1)
{

	if(imgTarget == NULL){return FALSE;}
	if(imgModel == NULL){return FALSE;}
	if(dThreshPercent<0){return FALSE;}
	if(dThreshPercent>1){dThreshPercent=1;}
	ImgRGB imgTargetTemp;
	ImgRGB imgModelTemp;

	CropImage2(imgTarget, &imgTargetTemp, iR0, iC0, iR1, iC1);
	CropImage2(imgModel, &imgModelTemp, 0, 0, imgModel->iHeight-1, imgModel->iWidth-1);


	int iModelHeight;
	int iModelWidth;
	iModelHeight = imgModelTemp.iHeight;
	iModelWidth = imgModelTemp.iWidth;

	UINT uiThresh;

	uiThresh=UINT(dThreshPercent*255*iModelHeight*iModelWidth);
	UINT* uiMap;
	int iMapW;
	int iMapH;
	iMapW=imgTargetTemp.iWidth-imgModelTemp.iWidth+1;
	iMapH=imgTargetTemp.iHeight-imgModelTemp.iHeight+1;
	if(iMapW<=0){return FALSE;}
	if(iMapH<=0){return FALSE;}
	uiMap = new UINT[iMapW*iMapH];
	int iR1Local;
	int iC1Local;

	iR1Local = imgTargetTemp.iHeight-1;
	iC1Local = imgTargetTemp.iWidth-1;


	int iScanHeight;
	int iScanWidth;
	iScanHeight = iR1Local-iModelHeight + 2;
	iScanWidth = iC1Local-iModelWidth + 2;

	if(iScanHeight<=0){return FALSE;}
	if(iScanWidth<=0){return FALSE;}

	BOOL bFound;


	int iPtrTarget;
	int iPtrModel;

	memset(uiMap,0,iMapW*iMapH);
	if((imgTarget->iChannel==CHANNEL_1_24BGR) && (imgModel->iChannel == CHANNEL_3_8RGB))
	{
		for(int iMapR=0; iMapR<iMapH; iMapR++)
		{
			for(int iMapC=0; iMapC<iMapW; iMapC++)
			{

				int iTargetR=iMapR;
				int iTargetC=iMapC;
				for(int r=0; r<iModelHeight; r++)
				{
					for(int c=0; c<iModelWidth; c++)
					{
						if(iTargetR + r>=imgTargetTemp.iHeight){uiMap[iMapR*iMapW+iMapC]+=255*3;break;}
						if(iTargetC + c>=imgTargetTemp.iWidth){uiMap[iMapR*iMapW+iMapC]+=255*3;break;}
						iPtrTarget = 3*((iTargetR + r)*imgTargetTemp.iWidth+(iTargetC+c));
						iPtrModel = (r)*imgModelTemp.iWidth+(c);

						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTargetTemp.byImgR[iPtrTarget + 0] , (imgModelTemp.byImgB[iPtrModel]));
						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTargetTemp.byImgR[iPtrTarget + 2] , (imgModelTemp.byImgG[iPtrModel]));
						uiMap[iMapR*iMapW+iMapC]+=bySubAbs(imgTargetTemp.byImgR[iPtrTarget + 3] , (imgModelTemp.byImgR[iPtrModel]));

					}
				}
			}
		}
		int iScoreMax;
		iScoreMax=0;
		int iMaxR;
		int iMaxC;


		iMaxR=-1;
		iMaxC=-1;
		int iFoundR0Temp;
		int iFoundR1Temp;
		int iFoundC0Temp;
		int iFoundC1Temp;
		iFoundR0Temp=0;
		for(int iMapR=0; iMapR<iMapH; iMapR++)
		{
			for(int iMapC=0; iMapC<iMapW; iMapC++)
			{
				if(uiMap[iMapR*iMapW+iMapC]>uiThresh){iFoundR0Temp=iMapR; break;}
			}
			if(iFoundR0Temp>0){break;}
		}
		iFoundR1Temp=iMapH-1;
		for(int iMapR=iMapH-1; iMapR>=0; iMapR--)
		{
			for(int iMapC=0; iMapC<iMapW; iMapC++)
			{
				if(uiMap[iMapR*iMapW+iMapC]>uiThresh){iFoundR1Temp=iMapR; break;}
			}
			if(iFoundR1Temp<iMapH-1){break;}
		}
		iFoundC0Temp=0;
		for(int iMapC=0; iMapC<iMapW; iMapC++)
		{
			for(int iMapR=0; iMapR<iMapH; iMapR++)
			{
				if(uiMap[iMapR*iMapW+iMapC]>uiThresh){iFoundC0Temp=iMapC; break;}
			}
			if(iFoundC0Temp>0){break;}
		}

		iFoundC1Temp=iMapW-1;
		for(int iMapC=iMapW-1; iMapC>=0; iMapC--)
		{			for(int iMapR=0; iMapR<iMapH; iMapR++)
		{
			if(uiMap[iMapR*iMapW+iMapC]>uiThresh){iFoundC1Temp=iMapC; break;}
		}
		if(iFoundC1Temp<iMapW-1){break;}
		}

		*iFoundR0=iFoundR0Temp*2;
		*iFoundR1=iFoundR1Temp*2+imgModel->iHeight;
		*iFoundC0=iFoundC0Temp*2;
		*iFoundC1=iFoundC1Temp*2+imgModel->iWidth;
		return TRUE;
	}
	return FALSE;
}


BOOL FindModelPyramidRecursion(ImgRGB* imgTarget, ImgRGB* imgModel, int iR0, int iC0, int iR1, int iC1, double dThreshPercent, int* iFoundR0, int* iFoundC0, int* iFoundR1, int* iFoundC1)
{

	if(imgTarget == NULL){return FALSE;}
	if(imgModel == NULL){return FALSE;}
	if(dThreshPercent<0){return FALSE;}
	if(dThreshPercent>1){dThreshPercent=1;}
	ImgRGB imgTargetCropped;
	ImgRGB imgModelCropped;
	ImgRGB imgTargetPylam;
	ImgRGB imgModelPylam;

	if(
		(imgTarget->iHeight<=64)
		||(imgTarget->iWidth<=64)
		||(imgModel->iHeight<=16)
		||(imgModel->iWidth<=16)
		)

	{
		return FindModelPyramid(imgTarget, imgModel, iR0, iC0, iR1, iC1, dThreshPercent, iFoundR0, iFoundC0, iFoundR1, iFoundC1);
	}

	CropImage2(imgTarget, &imgTargetCropped, iR0, iC0, iR1, iC1);
	CropImage2(imgModel, &imgModelCropped, 0, 0, imgModel->iHeight-1, imgModel->iWidth-1);

	CreatePyramid(&imgTargetCropped, &imgTargetPylam);
	CreatePyramid(&imgModelCropped, &imgModelPylam);


	return FindModelPyramidRecursion(&imgTargetPylam, &imgModelPylam, 0, 0, imgTargetPylam.iHeight-1, imgTargetPylam.iWidth-1, dThreshPercent, iFoundR0, iFoundC0, iFoundR1, iFoundC1);
}

